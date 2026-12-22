class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.length();
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;

        }
        vector<int>freq;
        for(auto it:mp){
            freq.push_back(it.second);
        }
        sort(freq.begin(),freq.end());
        int ans=0;
        int m=freq.size();
        for(int i=0;i<m-k;i++){
            ans+=freq[i];
        }
        return ans;
        
    }
};