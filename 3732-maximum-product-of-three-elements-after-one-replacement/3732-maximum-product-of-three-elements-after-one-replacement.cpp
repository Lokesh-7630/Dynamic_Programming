class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long largest=0;
        long long secondLargest=0;
        for(int i=0; i<nums.size(); i++){
            long long val = abs((long long)nums[i]);
            if(val>largest){
                 secondLargest=largest;
                largest=val;
            }else if(val>abs(secondLargest) ){ 
                
               secondLargest=val;
            }
             }
        
      return largest * secondLargest * 100000LL;
    }
};