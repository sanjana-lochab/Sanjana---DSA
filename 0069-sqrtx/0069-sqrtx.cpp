class Solution {
public:
    int mySqrt(int x) {
        //max element who's product is less then x
        int start = 0;
        int end = x;
        int ans;
        while(start<=end){
            long long int mid = start + (end-start)/2;
            long long int product = mid*mid;
            if(product<=x){
                start = mid+1;
                ans = mid;
            }else{
                end = mid-1;
            }
        }
        return ans;
    }
};