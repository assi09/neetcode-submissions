class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<double, int>> pq;

        for (int i=0;i<points.size();i++){
            double x = points[i][0], y = points[i][1];
            double dist = sqrt(x*x + y*y); 
             pq.push({dist, i});
            if (pq.size()>k){
                pq.pop();
            }
        }

        vector<vector<int>> res;

        for (int i=0;i<k;i++){
            res.push_back(points[pq.top().second]);
            pq.pop();
        }

        return res;


    }
};
