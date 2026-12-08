class Solution {
    public:
        int lengthOfLongestSubstring(string s) {
            int maxlen =0, l=0, currlen=0;
            int n = s.size();
            
    
            // //generating all the substrung
            // for(int i =0 ;i<n; i++){
            //     string str = "";
    
            //     int hash[256] = {0};
    
            //     for(int j=i; j<n;j++){
            //         str += s[j];
            //         if(hash[s[j]]==1) break;
            //         hash[s[j]] =1;
    
            //         currlen = j-i+1;
            //         maxlen = max(maxlen, currlen);
    
    
                    
            //     }
            // }
    
            //using hashmap to store values
    
            unordered_map<char, int> mp;
    
    
            for(int i=0; i< n;i++){
                char r = s[i];
    
                if(mp.find(r) != mp.end()){
                    l = max(l, mp[r]+1);
                }
    
                mp[r]= i;
    
                currlen =i-l+1;
                maxlen = max(maxlen, currlen);
            }
    
             return maxlen;
        }
    };