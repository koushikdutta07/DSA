class Solution {
public:
    int search(vector<int>& nums, int target) {
        int start=0;
        int end=nums.size()-1;
        return bs(nums,start,end,target);
    }
    int bs(vector<int>& nums,int start,int end, int target){
        if(start>end) return -1;
        int mid=(end-start)/2+start;
        if(nums[mid]==target) return mid;
        else if(nums[mid]>target) return bs(nums,start,mid-1,target);
        else return bs(nums,mid+1,end,target);
    }
};