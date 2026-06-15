class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        
         if (hand.size() % groupSize != 0) return false;
        
        int n=hand.size();

        unordered_map<int,int> h;
        for (int i=0;i<n;i++){
            h[hand[i]]++;
        }
        sort(hand.begin(),hand.end());

        for (int i=0;i<n;i++){
            if (h[hand[i]] == 0) continue;   
             for (int d = 0; d < groupSize; d++) {
                int card = hand[i] + d;
                if (h[card] == 0) return false;
                h[card]--;
            }
            
        }


return true;



    }
};
