class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        int n = nums.size();
        unordered_map<int,int> h;

        for (int i=0; i<n; i++){
          h[nums[i]]= i; //s[j]
        }

        for (int i=0; i<n; i++){
          int x = target - nums[i]; // s[j]
          if (h.find(x) != h.end() && h[x] != i) {
            return {i, h[x]};
        }
        }
    }
};
