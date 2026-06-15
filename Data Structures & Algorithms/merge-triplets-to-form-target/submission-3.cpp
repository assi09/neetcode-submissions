class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        
        int curr_triplets;
        int currMax1,currMax2,currMax3;
        
        bool mx1=false,mx2=false,mx3=false;
        for (int i=0;i<triplets.size();i++){
            
            currMax1=triplets[i][0];
            currMax2=triplets[i][1];
            currMax3=triplets[i][2];

            if (currMax1 > target[0] ||  currMax2 > target[1] || currMax3 > target[2]) continue;

            if (currMax1==target[0])    mx1=true;
            if (currMax2==target[1])    mx2=true;
            if (currMax3==target[2])    mx3=true;
            }
            
        
        return mx1 && mx2 && mx3;
    }
};
