class Solution {
    public:
        int repeatedNTimes(vector<int>& nums) {
            int count =0;
    
            //O(NLOGN) because of sort and O(1)
            // sort(nums.begin(), nums.end());
            // for(int i =0;i<nums.size();i++){
            //    if(nums[i]==nums[i+1]) return nums[i];
            // }
            // return nums[0];
    
           //using maps
            // unordered_map<int, int> mp;
    
            // for(int i=0;i<nums.size();i++){
            //     if (mp.find(nums[i]) != mp.end()){
            //         return nums[i];
            //     }
    
            //     mp[nums[i]] = 1;
            // }
    
    
            //using set
            unordered_set<int> st;
    
            for(int i = 0; i < nums.size(); i++) {
    
                if(st.find(nums[i]) != st.end()) {
                    return nums[i];
                }
    
                st.insert(nums[i]);
            }
            return -1;
        }
    };