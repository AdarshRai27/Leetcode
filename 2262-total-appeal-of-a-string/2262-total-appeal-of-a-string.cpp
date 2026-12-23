class Solution {
public:
    long long appealSum(string s) {
        long long ans=0,n=s.size();
        vector<int>last(26,-1);
        for(int i=0;i<n;i++){
            int ch=s[i]-'a',start=i-last[ch],end=n-i;
            ans+=1LL*start*end;
            last[ch]=i;
        }      
        return ans;
    }
};