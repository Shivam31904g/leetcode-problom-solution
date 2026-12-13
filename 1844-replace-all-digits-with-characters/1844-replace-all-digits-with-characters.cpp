class Solution {
public:
    string replaceDigits(string s) {
        int i=1;
        while(i<s.size()){
            s[i]=s[i-1]+(s[i]-'0');
            i+=2;
        }
        return s;
    }
};