class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int, int> hs;
        unordered_map<int, int> ht;
        
        int ns= s.size();
        int nt=t.size();

        if (ns!=nt){
            return false;
        }
        for (int i=0;i<ns;i++){
            hs[s[i]]=0;
            ht[t[i]]=0;
        }

        for (int i=0;i<ns;i++){
            hs[s[i]]++;
            ht[t[i]]++;
        }

        return (hs==ht);

    }
};
