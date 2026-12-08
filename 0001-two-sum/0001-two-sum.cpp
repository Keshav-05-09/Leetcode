class Solution {
public:
    // vector<int> twoSum(vector<int>& nums, int target) {
    //     vector<int> ans(2);
    //     for(int i = 0 ; i<nums.size();i++){
    //         for(int j = i+1 ; j<nums.size();j++){
    //             if(nums[i]+nums[j] == target){
    //                 ans[0]=i;
    //                 ans[1]=j;
    //                 return ans;
    //             }
    //         }
    //     }
    //     return ans;
    // }
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans(2);
        unordered_map<int,int> map;
        for(int i=0;i<nums.size();i++){
            if(map.find(target-nums[i])!=map.end()) {
                ans[0] = map[target - nums[i]];
                ans[1] = i;
                break;
            }
            map.insert({nums[i],i});
        }
        return ans ;
    }
    
};