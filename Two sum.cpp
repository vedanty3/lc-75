class Solution {
    public:
        vector<int> twoSum(vector<int>& nums, int target) {
            //O(N2) and O(1)
            // for(int i=0; i < nums.size();i++){
            //     for(int j = i+1; j< nums.size();j++){
            //         if(nums[i]+nums[j]==target){
            //             return {i,j};
            //         }
            //     }
            // }
    
            unordered_map<int, int> mp;
            
            for(int i=0;i<nums.size();i++){
                int ans = target - nums[i];
    
                if(mp.find(ans) != mp.end()){
                    return{i, mp[ans]};
                }
                mp[nums[i]]=i;
            }
            return {};
        }
    };