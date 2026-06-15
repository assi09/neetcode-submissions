class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
         unordered_map<int, int> h;
        int n =nums.size();

        for (int i=0;i<n;i++){
            h[nums[i]]=i;
        }

        for (int i=0;i<n;i++){
            int need=target - nums[i];
            if (h.find(need) != h.end() && h[need] != i) {
                return {i, h[need]};
            }
        }
        return {};
    }
};
