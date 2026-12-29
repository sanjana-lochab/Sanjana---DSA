class Solution {
public:
    int beautySum(string s) {
        int n = s.size();
        int ans =0;
        for(int i = 0;i<n;i++){
         unordered_map<char,int> mp;
        
        for(int j=i;j<n;j++){
            mp[s[j]]++;
            int mini = INT_MAX;
            int maxi = INT_MIN;
            for(auto & i:mp){
                maxi = max(maxi,i.second);
                mini = min(mini,i.second);
            } 
            ans+=maxi-mini;  
        }
        }
        return ans;
    }
};