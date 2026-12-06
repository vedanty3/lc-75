class Solution {
    public:
        int wateringPlants(vector<int>& p, int cap) {
    
            int count =0;
            int n = p.size();
            int totalcap = 0;
        
            
            for(int i=0;i<n;i++){
                if(p[i] > cap){
                    count = count + (2*i)+1;
                    cap = totalcap - cap;
                }else{
                    cap = cap -p[i];
                    count +=1;
                }
            }
            return count;
        }
    };