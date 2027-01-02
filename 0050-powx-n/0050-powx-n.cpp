class Solution {
public:
    double myPow(double x, int n) {
      long long power = n;
      long double base = x;
      if (power<0){
        base = 1/base;
        power = -power;
      }
      double ans = 1;
      while(power>0){
        if(power & 1){
            ans *= base;
        }
        power = power>>1;
        base *= base;
      }
      return ans; 
    }
};