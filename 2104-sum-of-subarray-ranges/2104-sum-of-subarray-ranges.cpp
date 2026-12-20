class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int mx=nums[i];
            int mn=nums[i];
            for(int j=i+1;j<n;j++){
                if(nums[j]>mx) mx=nums[j];
                else if(nums[j]<mn) mn=nums[j];
                ans+=mx-mn;
            }
        }
        return ans;
        
    }
};