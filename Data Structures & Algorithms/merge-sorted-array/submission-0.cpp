class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int rightm=m-1;
        int rightn=n-1;
        int rightmn=m+n-1;

        while(rightn>=0){
            if(rightm>=0 && nums1[rightm]>nums2[rightn]){
                nums1[rightmn]=nums1[rightm];
                rightm--;
                rightmn--;
            }
            else{
                nums1[rightmn]=nums2[rightn];
                rightn--;
                rightmn--;
            }
        }
    }
};