class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        map<int, pair<int,double>,greater<int>> mp;
        for(int i=0;i<position.size();i++){
            double time=(double)(target-position[i])/speed[i];

            mp[position[i]]={speed[i],time};
        }

        stack <double> fleets;

        for(auto pos:mp){
            if(fleets.empty()){
                fleets.push((pos.second).second);

            }
            else{
                if((pos.second).second>fleets.top()){
                    fleets.push((pos.second).second);
                }

            }
        }
        return fleets.size();


        
    }
};
