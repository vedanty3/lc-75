class Solution {
    public:
        int firstUniqChar(string s) {
    
            // unordered_map<char, int> mp;
    
            // for(int i=0;i<s.size();i++){
            //     if(mp.find(s[i]) != mp.end())
            //         mp[s[i]]++;
            //     else mp[s[i]]= 1;
            // }
    
            // for(int i=0;i<s.size();i++){
            //     if (mp[s[i]]==1) return i;
            // }
    
    
            //ditching map
            int freq[26]={0};
    
            for(int i=0;i<s.size();i++){
                freq[s[i]- 'a']++;
            }
    
              for(int i=0;i<s.size();i++){
                if(freq[s[i]-'a'] == 1) return i; 
            }
    
           return -1; 
        }
    };