class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int first=0,last=nums.size()-1,mid;
        mid=first+(last-first)/2;
        while(first<=last)
        {
            mid=first+(last-first)/2;
            if(target==nums[mid])
                return mid;
            if(nums[mid]<target){
                first=mid+1;
            }
            else{
                last=mid-1;
            }
        }return first;

    }
};