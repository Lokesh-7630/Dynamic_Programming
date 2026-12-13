class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n=shifts.size();
        long long totalshift=0;
        for(int i=n-1; i>=0; i--){
            totalshift=(totalshift+shifts[i])%26;
            s[i]='a'+(totalshift+s[i]-'a')%26;
        }
        return s;
    }
};