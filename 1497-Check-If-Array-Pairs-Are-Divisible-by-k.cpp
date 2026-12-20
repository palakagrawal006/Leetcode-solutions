class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        int n = arr.size() ; 

        unordered_map<int, int> mp ;
        // store remainder and its count 
        for(int a : arr){
            int x = ((a%k)+k)%k; 
            mp[x]++;
        }

        // remove even 0s and return false for odd 0s
        if(mp.find(0)!= mp.end()){
            if(mp[0]%2 != 0){ //odd
                return false; 
            }
            mp.erase(0) ; //if even
        }

        // find pair
        for(auto e : mp){
            int x = e.first ; 
            int rem = k-x ; 

            // if rem not in map 
            if(mp.find(rem) == mp.end()) return false; 

            // if count of rem and count of x is not equal 
            if(mp[x] != mp[rem]) return false;
        }
        return true; 

    }
};