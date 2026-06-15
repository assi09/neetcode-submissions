class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n= strs.size();

        unordered_map<string, vector<string>> h;
        
        vector<string> copy= strs;
        
        for (int i=0;i<n;i++){
            sort(copy[i].begin(), copy[i].end());
        }
        for (int i = 0; i < n; i++) {
            h[copy[i]].push_back(strs[i]);
        }
        vector<vector<string>> res;
        for (auto &p : h) {
            res.push_back(p.second);
        }

        return res;
        }
    
};
