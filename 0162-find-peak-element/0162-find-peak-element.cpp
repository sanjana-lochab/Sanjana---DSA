class Solution {
public:
    
    int findPeakElement(vector<int>& nums) {
        if(nums.size()==1) return 0;
        int start = 0;
        int end = nums.size()-1;
        if(nums[start]>nums[start+1]) return start;
        else if(nums[end]>nums[end-1]) return end;
        while(start<=end){

            int mid = start + (end-start)/2;
            if(mid>0 && mid<nums.size() && nums[mid-1]<nums[mid] && nums[mid]>nums[mid+1]){
                return mid;
            }
            else if(nums[mid+1]>nums[mid]){
                start = mid+1;
            }
            else if(mid>0&& nums[mid-1]>nums[mid]){
                end = mid-1;
            }
            
        }

        return nums[start];
    }
};