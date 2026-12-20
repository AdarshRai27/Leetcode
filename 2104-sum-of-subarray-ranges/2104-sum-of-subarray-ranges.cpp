class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans =0;
        for (int i=0;i<nums.size();i++){
            priority_queue<int>mx;
            priority_queue<int,vector<int>,greater<int>>mn;
            for (int j=i;j>=0;j--){
               mx.push(nums[j]);
               mn.push(nums[j]);
               ans+=mx.top()-mn.top();
            }
        }
        return ans;
    }
};