using namespace std;

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
          unordered_map<int, int> h;
          int n=nums.size();
          for (int i=0;i<n;i++){
            h[nums[i]]=0;
          }
          for (int i=0;i<n;i++){
            h[nums[i]]++;
            if (h[nums[i]]>1){
                return true;
            }
          }
          return false;
    }
};