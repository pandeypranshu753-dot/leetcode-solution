class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            int lo=nums[i],hi=nums[i];
            for(int j=i+1;j<n;j++){
               // int diff=(nums[j]-nums[i]);
               lo=min(lo,nums[j]);
               hi=max(hi,nums[j]);
                sum+=1LL*hi-lo;
            }
        }
        return sum;
        
    }
};