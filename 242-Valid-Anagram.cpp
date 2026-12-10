class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false; 
        vector<int> v(26, 0);

        for(char c :s){
            int idx = c-'a' ; 
            v[idx]++; 
        } 

        for(char c : t){
            int idx = c-'a' ;
            if(v[idx]==0) return false;
            v[idx]--;
        }

        return true;
    }
};


// class Solution {
// public:
//     bool isAnagram(string s, string t) {
//         if (s.size() != t.size()) return false; 
//         unordered_map<char, int> mp;

//         for(char c :s){
//             mp[c]++; 
//         } 

//         for(char c : t){
//             if(mp[c]==0) return false;
//             mp[c]--;
//         }
//         return true;
//     }
// };


// class Solution {
// public:
//     bool isAnagram(string s, string t) {
//         sort(s.begin() , s.end());
//         sort(t.begin() , t.end());
//         return s==t; 
//     }
// };