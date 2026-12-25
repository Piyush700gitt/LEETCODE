class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        int n=nums1.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                mpp[nums1[i]+nums2[j]]++;
            }
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                long long sum=0-(nums3[i]+nums4[j]);
                if(mpp.find(sum)!=mpp.end()){
                    cnt+=mpp[sum];
                    
                }
            }
        }
        return cnt;
        
        
    }
};