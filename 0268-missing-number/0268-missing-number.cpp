class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int aum=0;
        for(int x:nums){
            aum+=x;
        }
        int sum=n*(n+1)/2;

    return sum-aum;}
};