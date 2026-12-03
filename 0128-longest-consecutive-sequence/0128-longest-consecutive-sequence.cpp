class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       int n=nums.size();
       unordered_set<int>st;
       for(int i=0;i<n;i++){
        st.insert(nums[i]);
       }
       int longest=0;
       for(int s:st){
        if(st.find(s-1)==st.end()){
        int currNum=s;
        int currstrek=1;
        while(st.find(currNum+1)!=st.end()){
            currNum++;
            currstrek++;
        }
        longest=max(longest,currstrek);
       }
       }
       return longest;
       
    }
};