class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.empty()) return {};

        // 1️⃣ Sort by start time
        sort(intervals.begin(), intervals.end());

        vector<vector<int>> res;
        vector<int> current = intervals[0];

        // 2️⃣ Traverse intervals
        for (int i = 1; i < intervals.size(); i++) {
            // Overlap case
            if (intervals[i][0] <= current[1]) {
                current[1] = max(current[1], intervals[i][1]);
            }
            // No overlap
            else {
                res.push_back(current);
                current = intervals[i];
            }
        }

        // 3️⃣ Push the last interval
        res.push_back(current);

        return res;
    }
};