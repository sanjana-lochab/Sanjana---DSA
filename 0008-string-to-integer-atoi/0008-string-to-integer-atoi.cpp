class Solution {
public:
    int myAtoi(string s) {
        int count = 0;
        long long int ans = 0;
        int sign =1;
       for(char ch : s){
        if(count==0&&ch==' ') continue;
        else if(count==0 &&(ch=='+'||ch=='-')){
            sign = ch=='+'?1:-1;
            count++;
        }
        else if(ch>='0' && ch<='9'){
            count++;
            ans = ans*10 + (ch-'0');
            //we have to handle overflow condition
            if(ans*sign>INT_MAX) return INT_MAX;
            if(ans*sign<INT_MIN) return INT_MIN;
        }
        else{
            break;
        }
       }
       ans *=sign;
       return ans;
    }
};