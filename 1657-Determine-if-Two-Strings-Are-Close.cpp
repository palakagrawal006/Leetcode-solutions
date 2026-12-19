class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if(word1.size()!= word2.size()) return false; 

        unordered_map<char, int> mp1; 
        for(char c : word1) {
            mp1[c]++;
        }

        unordered_map<char, int> mp2; 
        for(char c : word2) {
            if(mp1.find(c) == mp1.end()) return false; //agr mp1 m hai hi nhi 
            mp2[c]++;
        }

        unordered_map<int , int> m1; 
        for(auto e : mp1){
            m1[e.second]++;
        }

        unordered_map<int , int> m2; 
        for(auto e : mp2){
            m2[e.second]++;
        }

        for(auto e : m1){
            if(m1[e.first] != m2[e.first])return false;
        }

        return true; 
    }
};