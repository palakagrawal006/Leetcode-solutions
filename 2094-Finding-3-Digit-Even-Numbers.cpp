class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        unordered_map<int, int> mp; 
        for(int d : digits){
            mp[d]++;
        }

        vector<int>ans; 

        for(int i = 100; i<=998; i+=2){
            int x = i ; 
            int a = x%10; // ones
            x =x/10 ;
            int b =  x%10 ; //tens 
            x = x/10; 
            int c = x%10 ;

            if(mp[a]>0 && a%2==0){
                mp[a]--; 
                if(mp[b]>0){
                    mp[b]--; 
                    if(mp[c]>0) ans.push_back(i) ; 
                    mp[b]++;
                }
                mp[a]++;
            }
        }

        return ans ;
    }
};