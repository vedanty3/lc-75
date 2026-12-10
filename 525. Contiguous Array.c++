class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        int curr_sum = 0;
        int max_len = 0;

        unordered_map<int, int>mp;
        mp[0] = -1;

        for(int i=0; i<n; ++i) {
            curr_sum += (nums[i]==0 ? -1 : 1);

            if(mp.find(curr_sum)!=mp.end()) {
                max_len = max(max_len, i - mp[curr_sum]);
            } else {
                mp[curr_sum] = i;
            }
        }

        return max_len;
    }
};
