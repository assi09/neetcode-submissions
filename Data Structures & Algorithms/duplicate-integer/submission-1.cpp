class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n= nums.size();
        unordered_map<int,int> h;
        for (int i=0; i<n;i++){
          h[nums[i]]++;
        }
        for (int i=0; i<n;i++){
          if (h[nums[i]]>1){
            return true;
          }
        }
        return false;
    }
};