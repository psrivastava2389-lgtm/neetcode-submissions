class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(int i:stones){
            pq.push(i);
        }

        int x;
        int y;

        while(pq.size()>1){
            y=pq.top();
            pq.pop();
            x=pq.top();
            pq.pop();
            pq.push(y-x);
        }

        return pq.empty()?0:pq.top();
        
    }
};
