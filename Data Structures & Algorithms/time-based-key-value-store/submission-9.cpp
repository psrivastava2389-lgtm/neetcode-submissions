class TimeMap {
    unordered_map<string,vector<pair<int,string>>> mp;
public:
    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp,value});

        int j=mp[key].size()-2;
        while(j>=0 && (mp[key][j+1].first)<(mp[key][j].first)){
            swap(mp[key][j],mp[key][j+1]);
            j--;
        }
        
        
    }
    
    string get(string key, int timestamp) {
        if(mp.find(key)==mp.end())return "";

        int n=mp[key].size();
        int st=0;
        int e=n-1;
        if(timestamp<mp[key][st].first){
            return "";
        }
        while(st<e){
            int m=st+ (e-st)/2;
            if(timestamp>=mp[key][e].first){
                return mp[key][e].second;
            }
            if(timestamp>=mp[key][m].first && st+1==e){
                return mp[key][st].second;
            }
            else if(timestamp>=mp[key][m].first && timestamp<mp[key][e].first){
                st=m;
            }
            
            else if(timestamp<mp[key][m].first && timestamp>=mp[key][st].first){
                e=m-1;
            }
           
        }
        return mp[key][st].second;


                
    }
};
