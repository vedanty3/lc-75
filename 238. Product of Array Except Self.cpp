class Solution {
public:
// [1, 2, 3, 4]
// pref = [1, 1, 2, 6]
// suff = [24, 12, 4, 1]
// prod = [24, 12, 8, 6]

    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int suff = 1;
        vector<int>ans(n, 1);

        for(int i=1; i<n; ++i) {
            ans[i] = ans[i-1] * nums[i-1];
        }

        for(int i=n-2; i>=0; --i) {
            suff = suff * nums[i+1];
            ans[i] = ans[i] * suff;
        }
        
        return ans;
    }
};
