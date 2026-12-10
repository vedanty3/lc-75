class Solution {
public:
    int reverseBits(int n) {
        uint32_t u = n, ans = 0;

        for (int i = 0; i < 32; ++i) {
            ans = (ans << 1) | (u & 1);
            u >>= 1;
        }

        return ans;
    }
};
