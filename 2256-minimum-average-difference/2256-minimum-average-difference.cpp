class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>ans(n);
        vector<int>left(n);
        vector<int>right(n);
        ans[0]=nums[0];
        for(int i=1;i<n;i++){
            ans[i]=nums[i]+ans[i-1];
        }
        for(int i=0;i<n;i++){
            left[i]=ans[i]/(i+1);
        }
        for(int i=0;i<n-1;i++){
            right[i]=(ans[n-1]-ans[i])/(n-i-1);
        }
        right[n-1]=0;
        int sum=INT_MAX;
        int i=0,j=0;
        while(i<n){
            if(abs(right[i]-left[i])<sum){
                sum=abs(right[i]-left[i]);
                j=i;
            }
            i++;
        }

        return j;
    }
};