class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int el1 = 0;
        int el2 = 0;
        int count1 = 0;
        int count2 = 0;

        for(int i = 0; i < n; i++){
            if(count1 == 0 && el2 != nums[i]){
                el1 = nums[i];
                count1++;
            }else if(count2 == 0 && el1 != nums[i]){
                el2 = nums[i];
                count2++;
            }else if(el1 == nums[i]){
                count1++;
            }else if(el2 == nums[i]){
                count2++;
            }else{
                count1--;
                count2--;
            }
        }

        vector<int> ans;
        int count = 0;
        for(int i = 0; i < n; i++){
            if(nums[i] == el1){
                count++;
            }
        }

        if(count > n / 3){
            ans.push_back(el1);
        }

        count = 0;
        for(int i = 0; i < n; i++){
            if(nums[i] == el2){
                count++;
            }
        }

        if(count > n / 3){
            ans.push_back(el2);
        }

        return ans;
    }
};