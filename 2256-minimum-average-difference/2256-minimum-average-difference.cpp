class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long leftSum=0;
        long long mini=INT_MAX;
        long long totalSum=0;
        int bestIdx=0;
        for(int i=0; i<nums.size(); i++){
            totalSum+=nums[i];
        }
        for(int i=0; i<nums.size(); i++){
            leftSum+=nums[i];
            long long rightSum=totalSum-leftSum;
            long long leftAvg=leftSum/(i+1);
            long long rightAvg=(i==nums.size()-1) ? 0 :rightSum/(nums.size()-i-1);

            long long currDiff=abs(leftAvg-rightAvg);

                    if(currDiff<mini){
            mini=currDiff;
            bestIdx=i;
        }
        }

        return bestIdx;
    }
};