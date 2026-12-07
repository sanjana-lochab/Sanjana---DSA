class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = INT_MIN;
        int high = 0 ;
        for(int i =0;i<weights.size();i++){
            high +=weights[i];
            low = max(low,weights[i]);
        }
        int ans =0;
        while(low<=high){
            int capacity = low + (high-low)/2;
            int caldays = 1;
            int load =0;
            for(int i = 0;i<weights.size();i++){
                if(load + weights[i]>capacity){
                    load = weights[i];
                    caldays +=1;
                }else{
                    load +=weights[i];
                }
            }
            if(caldays>days){
                low = capacity+1;
            }
            else {
                ans = capacity;
                high =capacity-1;
            }
        }
        return ans;
    }
};