class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int,int> mpp;
        long long sum = 0;
        int len = 0;

        for(int i = 0; i < n; i++) {

            // Convert 0 into -1
            if(nums[i] == 0) {
                sum -= 1;
            }
            else {
                sum += 1;
            }

            if(sum == 0) {
                len = i + 1;
            }

            if(mpp.find(sum) != mpp.end()) {
                len = max(len, i - mpp[sum]);
            }
            else {
                mpp[sum] = i;
            }
        }

        return len;
    }
};