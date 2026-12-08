class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long total=0;
        for(int& x:nums){
            total+=x;
        }
        long long left_avg=0;
       // long long right_avg=0;
        long long prefix=0;
        long long mini=LLONG_MAX;
        long long ans=0;
        for(int i=0;i<n;i++){
            prefix+=nums[i];
            left_avg=prefix/(i+1);
            long long right_avg=0;
            if(i!=n-1){
                right_avg= (total-prefix)/(n-i-1);
            }
            long long diff=abs(left_avg - right_avg);
            if(diff<mini){
                mini=diff;
                ans=i;
            }


        }
        return ans;

        
    }
};