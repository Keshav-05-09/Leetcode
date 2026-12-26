class Solution {
public:


    // METHOD 1
    // int findNumbers(vector<int>& nums) {
    //     int eve=0;
    //     int n = nums.size();
    //     for(int i = 0 ; i<n;i++){
    //         int count = 0 ;
    //         while(nums[i]!=0){
    //             nums[i]=nums[i]/10;
    //             count++;
    //         }
    //         if(count%2==0) eve++;
    //     }
    //     return eve;
    // }



    int findNumbers(vector<int>& nums) {
        int eve=0;
        int n = nums.size();
        for(int i = 0 ; i<n;i++){
            // int count = log10(nums[i]) + 1 ;
            int count = (nums[i] == 0) ? 1 : (int)log10(nums[i]) + 1;
           
            if(count%2==0) eve++;
        }
        return eve;
    }
};