class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size() ; 
        map<int,int> mp ; 
        for(int i = 0; i<n ; i++){
            mp[nums[i]] = i ;
        }

        for(int i = 0 ; i<n ; i++){
            int ele = nums[i] ; 
            int rem = target-ele; 

            if(mp.find(rem) != mp.end()){
                if(mp[rem] == i) continue;
                return {i , mp[rem]} ;
            }
        }
        return {-1, -1};
    }
};