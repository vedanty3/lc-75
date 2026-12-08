class Solution {
    public:
        bool checkSubarraySum(vector<int>& nums, int k) {
            int n = nums.size();
            unordered_map<int, int> mp;
    
            mp[0]=-1;
                int sum = 0;
    
            for(int i=0;i<n;i++){
                int rem =0;
    
                sum+= nums[i];
                if(k != 0) rem = sum%k;
                else rem = sum;
    
                if(mp.find(rem)!= mp.end()){
                    if((i - mp[rem]) >= 2 ) return true;
                }else{
                    mp[rem] = i;
                }
            }
            return false;
        }
    };