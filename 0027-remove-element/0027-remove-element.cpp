class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int j=n-1;
        int i = 0;
        int k = 0;
        while(i<j){ 
            if(nums[j]==val){
                k++;
                j--;
            }
            else if(nums[i]==val){
                int temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
                j--;
                k++;
                i++;
            }
            else i++;
            }
            if(i==j && nums[i] == val) k++;
        
        return n-k;
    }
};