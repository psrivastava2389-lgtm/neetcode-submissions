class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        if(n==1){
            return nums[0]==target? 0:-1;
        }
        int st=0;
        int e=n-1;
        int edge=-1;

        for(int i=0;i<n-1;i++){
            if(nums[i]>nums[i+1]){
                edge=i+1;
            }
        }
        if(edge!=-1){
        if(target>=nums[st] && target<=nums[edge-1]){
            e=edge-1;
        }
        else if(target>=nums[edge] && target<=nums[e]){
            st=edge;
        }}

        while(st<=e){
            int m=st+ (e-st)/2;

            if(nums[m]==target){return m;}
            else if(nums[m]>target){
                e=m-1;
            }
            else{
                st=m+1;
            }
        }

        return -1;
        
    }
};
