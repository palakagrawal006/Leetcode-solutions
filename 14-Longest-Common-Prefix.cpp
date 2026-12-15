class Solution {
public:
    string longestCommonPrefix(vector<string>& arr) {
        sort(arr.begin() , arr.end()) ;
        int n = arr.size() ;
        if(n==1) return arr[0] ; 

        string first = arr[0] ; 
        string last = arr[n-1] ;
        string ans = "";

        for(int i = 0; i< min(first.size() , last.size()) ; i++){
            if(first[i] == last[i]) ans += first[i];
            else return ans ; 
        }
        return ans ;
    }
};