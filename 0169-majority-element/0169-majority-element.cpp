class Solution {
public:
    int majority(vector<int>& nums,int left,int right){
        if(left==right) return nums[left];
        int mid = left + (right-left)/2;
        int leftmajority = majority(nums,left,mid);
        int rightmajority = majority(nums,mid+1,right);

        if(leftmajority == rightmajority) return leftmajority;
        
        int leftcount = 0;
        int rightcount = 0;
        for(int i = left ;i<=right;i++){
            if(nums[i]==leftmajority) leftcount++;
            else if(nums[i]==rightmajority) rightcount++;
        }
        int len = right-left +1;
        if(leftcount>len/2) return leftmajority;
        else if(rightcount>len/2) return rightmajority;
        return -1;
    }
    int majorityElement(vector<int>& nums) {
       int n = nums.size();
       return majority(nums,0,n-1);
       
    }
};