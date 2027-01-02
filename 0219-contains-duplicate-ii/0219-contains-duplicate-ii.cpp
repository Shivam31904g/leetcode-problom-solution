class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        int i=0;
        while(i<nums.size()){
            if(m.find(nums[i])==m.end()){
                m[nums[i]]=i;
            }
            else{
                if(abs(m[nums[i]]-i)<=k){
                    return true;
                }
                else{
                    m[nums[i]]=i;
                }
            }
            i++;
        }
        return false;
        
    }
};