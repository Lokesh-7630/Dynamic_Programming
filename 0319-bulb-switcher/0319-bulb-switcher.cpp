class Solution {
public:
    int bulbSwitch(int n) {
        // int count=0;
        // vector<bool>arr(n,true);
        // if(n==0){
        //     return 0;
        // }
        // if(n==1){
        //     return 1;
        // }
        // for(int i=2; i<=n; i++){
        //    arr[i-1]=!arr[i-1];
        // }
        
        // for(int i=0; i<n; i++){
        //     if(arr[i]==true){
        //         count++;
        //     }
        // }
        // return count;
        return sqrt(n);
    }
};