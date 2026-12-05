class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        if((1ll*m*k)>bloomDay.size()) return -1;

        int mini = INT_MAX;
        int maxi = INT_MIN;
        for(int i =0;i<bloomDay.size();i++){
            mini = min(mini,bloomDay[i]);
            maxi = max(maxi,bloomDay[i]);
        }
        int start = mini;
        int end = maxi;
        while(start<=end){
            int mid = start +(end-start)/2;
            int bouquets =0;
            int count = 0;
            for(int i: bloomDay){
                if(i<=mid){
                    count++;
                    if(count==k){
                        bouquets++;
                        count=0;
                    }
                }else{
                    count = 0;
                }
            }
            if(bouquets>=m){
                end = mid-1;
            }else{
                start =mid+1;
            }
        }
        return start ;
    }
};