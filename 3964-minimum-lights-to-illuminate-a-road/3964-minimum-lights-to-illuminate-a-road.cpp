class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>d(n+1);
        for(int i =0;i<n;i++){
            if(lights[i]>0){
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                d[l]++;
                if(r+1<n){
                    d[r+1]--;
                }
            }}
            vector<int>v(n,0);
            int cur=0;
            for(int i =0;i<n;i++){
                cur+=d[i];
                if(cur>0){
                    v[i]=1;
                }
            }
            int a=0;
            for(int i =0;i<n;i++){
                if(v[i]){
                    continue;
                }
                int j =i;
                while(j<n && !v[j]){
                    j++;
                }
                int len=j-i;

                a+=(len+2)/3;
                i=j;
            }
        
    return a;}
};