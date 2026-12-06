class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int max_len = 0;

        int has_seen[128];

        for(int i=0; i<128; ++i) {
            has_seen[i] = -1;
        }

        int i = 0;
        int j = 0;

        while(j<n) {
            if(has_seen[s[j]]>=i) {
                i = has_seen[s[j]] + 1;
            }

            has_seen[s[j]] = j;

            max_len = max(max_len, j - i + 1);
            ++j;
        }

        return max_len;
    }
};
