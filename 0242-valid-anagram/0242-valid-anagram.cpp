class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> m;
        for(char a:s){
            m[a]++;
        }
        for(char b:t){
            if(m.find(b)==m.end()){
                return false;
            }
            m[b]--;
            if(m[b]==0){
                m.erase(b);
            }
        }
        if(m.size()){
            return false;
        }
        return true;
    }
};