class Solution {
public:
    // vector<int> runningSum(vector<int>& nums) {
    //     int n = nums.size();
    //     vector<int> ans;
    //     int sum =0;
    //     for(int i = 0 ; i < n ; i++){
    //         sum+=nums[i];
    //         ans.push_back(sum);
    //     }
    //     return ans;

    // }


    vector<int> runningSum(vector<int>& nums) {
        int n = nums.size();
        for(int i = 1 ; i < n ; i++){
            nums[i] = nums[i]+nums[i-1];
        }
        return nums;

    }
};