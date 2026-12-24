class KthLargest {
private: 
priority_queue<int> pq; int k;
public:
    KthLargest(int k, vector<int>& nums) {
        this->k=k;

        for(int i:nums){
            pq.push(i);
        }

        
    }
    
    int add(int val) {
        
        pq.push(val);
        priority_queue<int> temp;
       temp=pq;
        int ans;
        int copy_k=k;
        while(copy_k>0){
            ans=temp.top();
            temp.pop();
            copy_k--;
        }

        return ans;
        
    }
};
