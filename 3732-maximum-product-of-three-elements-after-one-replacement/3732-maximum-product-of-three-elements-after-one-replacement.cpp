class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int mi=INT_MAX,ind=0;
        int a=-1,b=-1;
        int i=0;
        while(i<nums.size()){
            if(abs(nums[i])>=a){
                if(a>=b){
                    b=a;
                }
                a=abs(nums[i]);
                i++;
                continue;
            }
            if(abs(nums[i])>=b){
                b=abs(nums[i]);
            }
            i++;
        }
        long long ans=(long)a*(long)b*100000;
        return ans;

    }
};