class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int a =0;
        int maxi = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(nums[i] == 1){
                maxi++;
            }
            else{
                a = max(maxi,a);
                maxi=0;
            }
            a = max(maxi,a);
        }
        return a;
    }
};