class Solution {
public:
    int max_area(vector<int> &arr){
        int n=arr.size();
        vector<int> pse(n);
        vector<int> nse(n);
        stack<int> st1,st2;
        for(int i=0;i<n;i++){
            while(!st1.empty() && arr[st1.top()]>=arr[i]){
              st1.pop();
            }
            if(st1.empty()) pse[i]=-1;
            else pse[i]=st1.top();
            st1.push(i); 
        }
        for(int i=n-1;i>=0;i--){
            while(!st2.empty() && arr[st2.top()]>arr[i]){
                st2.pop();
            }
            if(st2.empty())  nse[i]=n;
            else nse[i]=st2.top();
            st2.push(i);
        }
        int max_a=0;
        for(int i=0;i<n;i++){
            int area=(nse[i]-pse[i]-1)*arr[i];
            max_a=max(max_a,area);
        }
        return max_a;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>> grid(n,vector<int>(m));
        for(int i=0;i<m;i++) {
            if(matrix[0][i]=='0') grid[0][i]=0;
                else grid[0][i]=1;
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]=='0') grid[i][j]=0;
                else grid[i][j]=1+grid[i-1][j];
            }
        }
        int max_a=0;
        for(int i=0;i<n;i++){
            
                int ans=max_area(grid[i]);
                max_a=max(max_a,ans);
            
        }
        return max_a;

    }
};