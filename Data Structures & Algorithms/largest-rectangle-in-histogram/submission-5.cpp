class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        int curr_area;
        int max_area=0;

        stack<int> st;

        vector<int> l(n);
        vector<int> r(n);

        for(int i=0;i<n;i++){
            while(!st.empty() && heights[i]<=heights[st.top()]){
                r[st.top()]=i;
                st.pop();
            }
            l[i]=st.empty()?-1: st.top();
            st.push(i);
        }

        while(!st.empty()){
            r[st.top()]=n;
            st.pop();

        }
        

        for(int i=0;i<n;i++){
            curr_area=heights[i]* (r[i]-l[i]-1);
            max_area=max(max_area,curr_area);
        }

        return max_area;
    }
};
