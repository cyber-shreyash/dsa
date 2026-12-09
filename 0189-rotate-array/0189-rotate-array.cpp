class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> a;
        k=k%n;
        int r= n-k;
        for (int i = 0; i < n - k; i++) {
            a.push_back(nums[i]);
        }
        for (int i = 0; i < n-r; i++) {
            nums[i] = nums[i + r];
        }
        for (int i = 0; i < a.size(); i++) {
            nums[i+k]=a[i];
        }
    }
};