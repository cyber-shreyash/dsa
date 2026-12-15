class Solution {
public:
    int rev(int k){
        int p=k;
        int ans=0;
        while(p>0){
            ans=(p%10)+ans*10;
            p/=10;
        }
        return ans;
    }
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();

        set<int>s;
        for(auto x: nums){
            s.insert(x);
        }
        for(auto x: s){
            if(s.find(rev(x))!=s.end()){
                continue;
            }
            else{
                return x;
            }
        }
        return -1;
    }
};