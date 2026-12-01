class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int n=nums.size();
        mergesort(nums,0,n-1);

        return nums;
    }
    void mergesort(vector<int> &nums,int left,int right){
        if(left<right){
            int mid=left+(right-left)/2;
            mergesort(nums,left,mid);
            mergesort(nums,mid+1,right);
            merge(nums,left,mid,right);
        }
    }
    void merge(vector<int>& nums, int left,int mid, int right){
        int l=mid-left+1;//size of the left subarray
        int r=right-mid;//size of the right subarray

        //Temporary array to holds the 2 halves
        vector<int>lef(l);
        vector<int>rig(r);

        for(int i=0;i<l;i++)
            lef[i]=nums[left+i];
        for(int j=0;j<r;j++)
            rig[j]=nums[mid+1+j];

        int i=0;
        int j=0;
        int k=left;

        while(i<l && j<r){
            if(lef[i]<=rig[j]){
                nums[k]=lef[i];
                i++;
            }
            else{
                nums[k]=rig[j];
                j++;
            }
            k++;
        }
        while(i<l){
            nums[k]=lef[i];
            i++;k++;
        }
        while(j<r){
            nums[k]=rig[j];
            j++;k++;
        }
    }
};