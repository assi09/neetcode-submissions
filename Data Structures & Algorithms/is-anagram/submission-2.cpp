class Solution {
public:
    bool isAnagram(string s, string t) {
        
        int n1 = s.size();
        int n2 = t.size();

        if (n1!=n2) return false;
        
        unordered_map<int,int> h1;
        unordered_map<int,int> h2;

        for (int i=0; i<n1; i++){
          h1[s[i]]++;
          h2[t[i]]++;
        }

        return (h1==h2);
    }
};
