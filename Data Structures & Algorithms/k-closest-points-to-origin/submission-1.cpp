class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        using elem=pair<double,vector<int>>;
        priority_queue<elem,vector<elem>,greater<elem>> pq;
        vector<vector<int>> result;

        for(int i=0;i<points.size();i++){
            double distance=0;
            for(int j=0;j<points[i].size();j++){
                int val=points[i][j];

                distance+= val*val;

            }
            pq.push({sqrt(distance),points[i]});
        }

        while(k>0){
            result.push_back(pq.top().second);
            pq.pop();
            k--;
        }
        return result;
    }
};
