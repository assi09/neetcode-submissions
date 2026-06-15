using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        string s_new;
        for (char c : s) {
            if (isalnum(static_cast<unsigned char>(c))) {
                s_new += tolower(c);
            }
         }
        int i=0;
        int j=s_new.size()-1;

        while(i<j){
            if (s_new[i]!=s_new[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
