class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        set<vector<int>> st;
        
        for(int i = 0; i < n; i++){
            set<int> hashset;
            for(int j = i + 1; j < n; j++){
                int number = -(nums[i] + nums[j]);
                if(hashset.find(number) != hashset.end()){
                    vector<int> temp = {nums[i], nums[j], number};
                    sort(temp.begin(), temp.end());
                    st.insert(temp);
                }
                hashset.insert(nums[j]);
            }
        }

        for(auto it : st){
            ans.push_back(it);
        }

        return ans;
    }
};
