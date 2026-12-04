class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int i=0;
        long long sum =0;
        int ans = 0;
        for(int j=0;j<nums.size();j++){
            sum += nums[j];
            long long op = (1LL*(j-i+1)*nums[j])-sum;
            while(op > k){
                sum -= nums[i];
                i++;
                op = (1LL*(j-i+1)*nums[j])-sum;
            }
            ans = max(ans,j-i+1);
        }
        return ans;
    }
};