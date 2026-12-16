class Solution {
public:
    void helper(vector<vector<int>> &ans,vector<int> nums, vector<int> v){
        int n = nums.size() ; 

        if(n==0) {
            ans.push_back(v) ; 
            return ;
        }

        for(int i = 0 ; i<n ; i++){
            v.push_back(nums[i]) ; 

            vector<int> arr; 
            for(int j = 0; j<n ; j++){
                if(i!= j) arr.push_back(nums[j]); 
            }

            helper(ans , arr, v) ;
            v.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans ; 
        vector<int> v ; 
        
        helper(ans, nums, v);

        return ans ; 
    }
};