class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(),bulbs.end());
        vector<int> ans;
        int i=0,j=0;
        while(j<bulbs.size()){
            while(j<bulbs.size() && bulbs[i]==bulbs[j]){
                j++;
            }
            if((j-i)%2!=0){
                ans.push_back(bulbs[i]);
            }
            i=j;
        }
        return ans;
    }
};