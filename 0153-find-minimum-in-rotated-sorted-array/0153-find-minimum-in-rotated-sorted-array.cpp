class Solution {
public:
    int findMin(vector<int>& nums) {
        int start = 0;
        int end = nums.size()-1;
        int ans = nums[0];
        while(start<end){
            int mid = start + (end-start)/2;
            if ( mid<nums.size()-1 && nums[mid]>nums[mid+1]){
                return nums[mid+1];
            }
            //left half
            else if(nums[mid]>nums[0]) start = mid+1;
            else {
                end = mid;
            }
        }
        return nums[0];
    }
};