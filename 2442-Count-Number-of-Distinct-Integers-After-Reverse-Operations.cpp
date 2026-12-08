class Solution {
public:
    int reverseDig(int x){
        int n = 0; 
        while(x>0){
            n *= 10 ; 
            n+= x%10 ; 
            x = x/10 ;
        }
        return n ;
    }
    int countDistinctIntegers(vector<int>& nums) {
        // reverse digit 
        int n = nums.size() ; 
        unordered_set<int> s;
        for(int i = 0 ; i<n ; i++){
            s.insert(nums[i]);
            int rev = reverseDig(nums[i]) ; 
            s.insert(rev) ;
        }
        return s.size() ;
    }
};


// class Solution {
// public:
//     int reverseDig(int x){
//         int n = 0; 
//         while(x>0){
//             n *= 10 ; 
//             n+= x%10 ; 
//             x = x/10 ;
//         }
//         return n ;
//     }
//     int countDistinctIntegers(vector<int>& nums) {
//         // reverse digit 
//         int n = nums.size() ; 
//         for(int i = 0 ; i<n ; i++){
//             int rev = reverseDig(nums[i]) ; 
//             nums.push_back(rev) ;
//         }

//         unordered_set<int> s(nums.begin() , nums.end());
//         // for(int e : nums){
//         //     s.insert(e) ; 
//         // }
//         return s.size() ;
//     }
// };