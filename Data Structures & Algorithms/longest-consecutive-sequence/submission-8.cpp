class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st(nums.begin(), nums.end());
        int longest = 0;

        for(auto num : st){
            if(st.find(num-1) == st.end()){
                int curr = num;
                int length = 1;
                while(st.find(curr + 1) != st.end()){
                    curr = curr + 1;
                    length++;
                }
                longest = max(longest, length);
            }
        }

        return longest;
    }
};
