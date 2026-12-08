class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int low = INT_MIN;
        int high = 0;
        int ans =0;
        for(int i: nums){
            low  = max(low,i);
            high +=i;
        }
        while(low<=high){
            int mid = low + (high - low)/2;
            int split = 1;
            int load = 0;
            for(int i =0;i<nums.size();i++){
                if(load + nums[i]>mid){
                    load = nums[i];
                    split +=1;
                }
                else{
                    load +=nums[i];
                }
            }
            if(split>k){
                low = mid+1;
            }
            else{
                ans =mid;
                high = mid-1;
            }
        }
        return ans;
    }
};