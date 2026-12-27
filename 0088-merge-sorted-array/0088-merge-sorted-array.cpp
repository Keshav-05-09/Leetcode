class Solution {
public:
    // void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    //     int i=0;
    //     int j=m;
    //     while(i!=n){
    //         nums1[j] = nums2[i];
    //         i++;
    //         j++;
    //     }
    //     sort(nums1.begin(),nums1.end());
    // }

    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

        int i = m - 1;
        int j = n - 1;
        int k = m + n - 1;

        while(j >= 0) {

            if(i >= 0 && nums1[i] > nums2[j]) {
                nums1[k] = nums1[i];
                i--;
            }
            else {
                nums1[k] = nums2[j];
                j--;
            }

            k--;
        }
    }
};