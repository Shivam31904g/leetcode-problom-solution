class Solution {
public:
    int secondHighest(string s) {
        vector<bool> c(10,0);
        for(char a:s){
            if(a<='9' && a>='0'){
                c[a-'0']=true;
            }
        }
        int cou=2;
        int i=9;
        while(i>=0){
            if(c[i]){
                cou--;
            }
            if(cou==0){
                return i;
            }
            i--;
        }
        return -1;
    }
};