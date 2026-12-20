class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
       
        long long sum=0;
        for(int left=0; left<nums.size(); left++ ){
            int mini=nums[left];
            int maxi=nums[left];
        for(int right=left; right<nums.size(); right++){
             mini=min(mini,nums[right]);
             maxi=max(maxi,nums[right]);
             sum += static_cast<long long>(maxi) - mini;
        }
        }
        return sum;
    }
};