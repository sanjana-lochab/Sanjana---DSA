class Solution {
public:
   int findmax(vector<vector<int>>& mat,int mid,int rows){
    int ans = 0;
    int maxi = INT_MIN;
    for(int i = 0;i<rows;i++){
        if(mat[i][mid]>maxi){
            maxi = mat[i][mid];
            ans = i;
        }
    }
    return ans;
   }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int rows = mat.size();
        int cols = mat[0].size();
        int low =  0;
        int high = cols-1;
        while(low<=high){
            int mid = low + (high-low)/2;
            int row = findmax(mat,mid,rows);
            int left = mid-1>=0? mat[row][mid-1] :-1;
            int right = mid+1 <cols ? mat[row][mid+1]:-1;
            if(mat[row][mid]>left &&
            mat[row][mid]>right){
                return {row,mid};
            }
            else if(mat[row][mid]<left) high = mid-1;
            else low = mid+1;
        }
    return {-1,-1}; 
    }
};