class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> ans;
        set<vector<int>> st;

        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){
                set<long long> hashset;

                for(int k = j + 1; k < n; k++){
                    long long number =
                        (long long)target - nums[i] - nums[j] - nums[k];

                    if(hashset.find(number) != hashset.end()){
                        vector<int> temp = {
                            nums[i], nums[j], nums[k], (int)number
                        };
                        sort(temp.begin(), temp.end());
                        st.insert(temp);
                    }

                    hashset.insert(nums[k]);
                }
            }
        }

        for(auto it : st){
            ans.push_back(it);
        }

        return ans;
    }
};