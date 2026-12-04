class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi = INT_MIN;
        int ans;
        for(int i = 0;i<piles.size();i++){
           maxi = max(maxi,piles[i]); 
        }
        int start = 1;
        int end = maxi;
        while(start<=end){
            long long mid = start + (end-start)/2;
            long long sum =0;
            for(int i =0;i<piles.size();i++){
                sum += (piles[i]+ mid-1ll)/mid;
            }
            if(sum>h){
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