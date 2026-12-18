class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size() % groupSize){
            return false;
        }

        map<int,int> mp;

        for(auto it : hand){
            mp[it]++;
        }

        while(!mp.empty()){
            int start = mp.begin()->first;
            for(int card = start; card < start + groupSize; card++){
                if(mp.find(card) == mp.end()){
                    return false;
                }

                mp[card]--;

                if(mp[card] == 0){
                    mp.erase(card);
                }
            }
        }

        return true;
    }
};
