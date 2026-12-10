class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string, vector<string>>mp;

        for(auto str : strs) {
            string key(26, 0);

            for(auto ch : str) {
                key[ch - 'a']++;
            }

            mp[key].push_back(str);
        }

        vector<vector<string>>ans;

        for(auto strs : mp) {
            ans.push_back(strs.second);
        }

        return ans;
    }
};
