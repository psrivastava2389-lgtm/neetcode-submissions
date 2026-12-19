class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int max_elem=*max_element(piles.begin(),piles.end());
        if(h==n){
            return max_elem;
        }

        int min_k=max_elem;
        long long int total_hrs=0;
        int st=1;
        int e=max_elem;

        while(st<=e){
            int m=st+ (e-st)/2;

            for(int i=0;i<n;i++){
                if(piles[i]<=m){
                    total_hrs+=1;
                }
                else{
                    total_hrs+=(piles[i]/m);
                    int r=piles[i]%m;
                    if(r!=0){
                        total_hrs+=1;
                    }
                }

            }
            

            if(total_hrs<=h){
                e=m-1;
                min_k=min(min_k,m);
            }
            else{
                st=m+1; 
            }
            total_hrs=0;
        }
        return min_k;
        
    }
};
