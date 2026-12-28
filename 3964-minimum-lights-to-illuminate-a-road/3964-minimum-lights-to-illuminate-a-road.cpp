class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<bool> a(lights.size(),true);
        vector<int> pr,po;
        int i=0,n=lights.size();
        int t=0;
        while(i<n){
            if(lights[i]!=0){
                t=max(t,lights[i]+1);
            }
            if(t!=0){
                pr.push_back(1);
                t--;
            }
            else{
                pr.push_back(0);
            }
            i++;
        }
        i=n-1;
        t=0;
        while(i>=0){
             if(lights[i]!=0){
                t=max(t,lights[i]+1);
            }
            if(t!=0){
                po.push_back(1);
                t--;
            }
            else{
                po.push_back(0);
            }
            i--;
        }
        int j=n-1;
        i=0;
        while(i<n){
            if(pr[i]+po[j]>0){
                a[i]=false;
            }
            i++;
            j--;
        }
        int ans=0;
        i=0;
        while(i<n){
            
            bool f=false;
            while(i<n && a[i]==false){
                i++;
            }
            int t=i;
            while(t<=min(i+2,n-1)){
                if(a[t]){
                    f=a[t];
                }
                a[t]=false;
                t++;
            }
            if(f){
                ans++;
            }
            i+=3;
        }
        return ans;
    }
};