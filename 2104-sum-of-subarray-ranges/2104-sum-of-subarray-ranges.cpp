class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        vector<int> nse(n);
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            if (st.empty()) {
                nse[i] = n;
            } else {
                nse[i] = st.top();
            }
            st.push(i);
        }
        vector<int> pse(n);
        stack<int> st2;
        for (int i = 0; i < n; i++) {
            while (!st2.empty() && nums[st2.top()] > nums[i]) {
                st2.pop();
            }
            if (st2.empty()) {
                pse[i] = -1;
            } else {
                pse[i] = st2.top();
            }
            st2.push(i);
        }
        vector<int> nge(n);
        stack<int>st3;
        for(int i=n-1;i>=0;i--){
            while(!st3.empty() && nums[st3.top()]<=nums[i]){
                st3.pop();

            }
            if(st3.empty()){
                nge[i]=n;
            }
            else{
                nge[i]=st3.top();
            }
            st3.push(i);
        }
        vector<int>pge(n);
        stack<int>st4;
        for(int i=0;i<n;i++){
            while(!st4.empty() && nums[st4.top()]<nums[i]){
                st4.pop();
            }
            if(st4.empty()){
                pge[i]=-1;
            }
            else{
                pge[i]=st4.top();
            }
            st4.push(i);
        }
        long long  totalmin=0;
        long long  totalmax=0;
        for(int i=0;i<n;i++){
            long long right=nge[i]-i;
            long long left=i-pge[i];
            long long  contribution=right*left*nums[i];
            totalmax+=contribution;
        }
        for(int i=0;i<n;i++){
            long long  right=nse[i]-i;
            long long  left=i-pse[i];
            long long  contribution =right*left*nums[i];
            totalmin+=contribution;

        }
        return (totalmax-totalmin);


    }
};