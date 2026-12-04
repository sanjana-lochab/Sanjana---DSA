class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int maxi = INT_MIN;
        int ans;
        for(int i = 0;i<nums.size();i++){
           maxi = max(maxi,nums[i]); 
        }
        int start = 1;
        int end = maxi;
        while(start<=end){
            int mid = start + (end-start)/2;
            int sum =0;
            for(int i =0;i<nums.size();i++){
                sum += (nums[i]+ mid-1)/mid;
            }
            if(sum>threshold){
                start = mid+1;
            }
            else{
                ans = mid;
                end = mid-1;
            }
        }
        return ans;
    }
};