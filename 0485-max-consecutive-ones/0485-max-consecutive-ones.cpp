// // BRUTE FORCE APPROACH # TLE
// class Solution {
// public:
//     int findMaxConsecutiveOnes(vector<int>& nums) {
//         int maxCount = 0;
//         for (int i = 0; i < nums.size(); i++) {
//             int count = 0;
//             for (int j = i; j < nums.size(); j++) {
//                 if (nums[j] == 1) {
//                     count++;
//                 } 
//                 else {
//                     break;
//                 }
//             }
//             maxCount = max(maxCount, count);
//         }
//         return maxCount;
//     }
// };



// IMPROVED BRUTE FORCE APPROACH #N TLE
// class Solution {
// public:
//     int findMaxConsecutiveOnes(vector<int>& nums) {
//         int maxCount = 0;
//         for (int i = 0; i < nums.size(); i++) {
//             int count = 0;
//             for (int j = i; j < nums.size(); j++) {
//                 if (nums[j] == 1) {
//                     count++;
//                 } 
//                 else {
//                     break;
//                 }
//             }
//             maxCount = max(maxCount, count);
//             if (maxCount >= nums.size() - i ||maxCount >=nums.size()/2) return maxCount;
//         }
//         return maxCount;
//     }
// };

// class Solution {
// public:
//     int findMaxConsecutiveOnes(vector<int>& nums) {
//         int a =0;
//         int maxi = 0;
//         int n = nums.size();
//         for(int i=0;i<n;i++){
//             if(nums[i] == 1){
//                 maxi++;
//             }
//             else if (a >= nums.size() - i ||a >=nums.size()/2) return a;
//             else{
//                 a = max(maxi,a);
//                 maxi=0;
//             }
            
//             a = max(maxi,a);
//         }
//         return a;
//     }
// };

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0, maxCount = 0;

        for (int x : nums) {
            if (x == 1) {
                count++;
                
            } else {    // x==0
                count = 0;
            }
            maxCount = max(maxCount, count);
        }
        return maxCount;
    }
};