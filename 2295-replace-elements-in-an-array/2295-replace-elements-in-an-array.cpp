class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m;
        int n=nums.size();
        for(int i=0; i<n; i++){
            m[nums[i]]=i;
        }
        for(int i=0; i<operations.size(); i++){
            int newVal=operations[i][1];
            int oldVal=operations[i][0];
            int idx=m[oldVal];
            nums[idx]=newVal;
            m.erase(oldVal);
            m[newVal]=idx;
        }
        return nums;
    }
};