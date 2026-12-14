// 
class Solution {
public:
    int rev(int n){
        int x = 0; 
        while(n>0){
            x *= 10 ;
            x += n%10 ;
            n = n/10 ;
        }
        return x ; 
    }
    int countNicePairs(vector<int>& nums) {
        const int MOD = 1000000007 ;
        long long ans = 0 ;
        int n = nums.size() ; 
        
        for(int i = 0; i<n ; i++){
            nums[i] = nums[i]-rev(nums[i]) ; 
        }

        unordered_map<int, int> mp;
        for(int x: nums){
            mp[x]++; 
        }

        for(auto ele : mp){
            long long f= ele.second; 
            ans =  (ans + f*(f-1)/2) % MOD;
        }
        return ans; 
    }
};

// // 
// class Solution {
// public:
//     int rev(int n){
//         int x = 0; 
//         while(n>0){
//             x *= 10 ;
//             x += n%10 ;
//             n = n/10 ;
//         }
//         return x ; 
//     }

//     int fact(int x){
//         if(x == 0 || x==1) return 1 ;
//         return x * fact(x-1) ; 
//     }

//     int ncr(int n , int r){
//         return fact(n)/ (fact(r) * fact(n-r)) ; 
//     }

//     int countNicePairs(vector<int>& nums) {
//         int ans = 0 ;
//         int n = nums.size() ; 
        
//         for(int i = 0; i<n ; i++){
//             nums[i] = nums[i]-rev(nums[i]) ; 
//         }

//         unordered_map<int, int> mp;
//         for(int x: nums){
//             mp[x]++; 
//         }

//         for(auto ele : mp){
//             ans+= ncr(ele.second, 2) ;
//         }

//         return ans; 
//     }
// };



// // TLE -- 1 <= nums.length <= 105
// class Solution {
// public:
//     int rev(int n){
//         int x = 0; 
//         while(n>0){
//             x *= 10 ;
//             x += n%10 ;
//             n = n/10 ;
//         }
//         return x ; 
//     }
//     int countNicePairs(vector<int>& nums) {
//         int ans = 0 ;
//         int n = nums.size() ; 

//         for(int i =0; i<n-1 ; i++){
//             for(int j = i+1; j<n; j++){
//                 if(nums[i] + rev(nums[j]) == nums[j] + rev(nums[i])) ans++; 
//             }
//         }
//         return ans; 
//     }
// };