class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        vector<int>a;
        a.push_back(nums[0]);
        for (int i = 1; i < n; i++) {
            if(nums[i]!=nums[i-1]){
                a.push_back(nums[i]);
            }
        }
        nums.erase(nums.begin(),nums.end());
        for(int i =0;i<a.size();i++){
            nums.push_back(a[i]);
        }
        return nums.size();
    }
};