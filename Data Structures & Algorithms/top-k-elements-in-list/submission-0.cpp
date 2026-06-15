#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        if (k == 0) return {};

        unordered_map<int, int> freq;
        int n = (int)nums.size();

        for (int x : nums) {
            freq[x]++;
        }

        // buckets[i] = list of numbers that appear exactly i times
        vector<vector<int>> buckets(n + 1);
        for (auto &p : freq) {
            int num = p.first;
            int f = p.second;
            buckets[f].push_back(num);
        }

        vector<int> res;
        res.reserve(k);

        // collect from highest frequency to lowest
        for (int f = n; f >= 1 && (int)res.size() < k; f--) {
            for (int num : buckets[f]) {
                res.push_back(num);
                if ((int)res.size() == k) break;
            }
        }

        return res;
    }
};