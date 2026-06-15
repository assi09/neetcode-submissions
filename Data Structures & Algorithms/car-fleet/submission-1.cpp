class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        
        //target=speed[i]*q+position
        //same q-> same fleet

        vector<pair<int,int>> posSpeed;
        int n = position.size();

        for (int i=0;i<position.size();i++){
            posSpeed.push_back({position[i],speed[i]});
        }

        sort(posSpeed.begin(), posSpeed.end(), [](const auto& a, const auto& b) {
    return a.first > b.first;   // descending by position
});
        
        stack<double> st;
        double time=0;

        for (int i=0;i<n;i++){

            int pos = posSpeed[i].first;
            int sp  = posSpeed[i].second;
            time=(double)(target - pos) / sp;

            if (st.empty() || time > st.top()) {
                st.push(time);     // new fleet
            }
        }
        return (int)st.size();
    }
};
