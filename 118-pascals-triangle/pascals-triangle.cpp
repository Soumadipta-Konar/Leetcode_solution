class Solution {
public:
    vector<int> get_rows(int r) {
        vector<int> ans;
        int n = r-1;
        ans.push_back(1);
        int curr=1;
        for(int i =0;i<n;i++){
            curr*=(n-i);
            curr/=i+1;
            ans.push_back(curr);
        }
        return ans;
    }
    vector<vector<int>> generate(int n) {
        vector<vector<int>>sol;
        for (int row = 1; row <= n; row++) {
            sol.push_back(get_rows(row));
        }
        return sol;
    }
};