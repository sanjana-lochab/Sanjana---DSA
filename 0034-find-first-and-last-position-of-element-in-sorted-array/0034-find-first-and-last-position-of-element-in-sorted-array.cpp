class Solution {
public:
    int searchfirst(vector<int>& nums,int target){
        int n =  nums.size();
        int start = 0;
        int end = n-1;
        int ans = -1;
        while(start<=end){
            int mid = start + (end-start)/2;
            if(nums[mid]==target){
                ans = mid;
                end  = mid-1;
            }
            else if(nums[mid]>target){
                end = mid-1;
            }
            else start = mid+1;
        }
        return ans;
    }
    int searchsecond(vector<int>& nums,int target){
        int n =  nums.size();
        int start = 0;
        int end = n-1;
        int ans = -1;
        while(start<=end){
            int mid = start + (end-start)/2;
            if(nums[mid]==target){
                ans = mid;
                start = mid+1; 
            }
            else if(nums[mid]<target){
                start = mid+1;
            }
            else end  = mid-1;
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = searchfirst(nums,target);
        int second = searchsecond(nums,target);
        vector<int> ans;
        ans.push_back(first);
        ans.push_back(second);
        return ans;
    }
};