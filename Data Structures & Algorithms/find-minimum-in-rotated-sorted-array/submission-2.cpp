class Solution {
public:
    int findMin(vector<int> &nums) {
        int n=nums.size();
        int st=0;
        int e=n-1;

        while(st<e){
            int m=st+(e-st)/2;
            if(nums[m]>nums[e]){
                st=m+1;
            }
            else{
                e=m;
            }

        }

        return nums[st];
        
    }
};
