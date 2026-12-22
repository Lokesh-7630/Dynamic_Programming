class Solution {
public:
    int minDeletion(string s, int k) {
       array<int,26>freq;
       for(char ch:s){
        ++freq[ch-'a'];
       }
       vector<int>counts;
       for(auto& f:freq){
        if(f>0){
            counts.push_back(f);
        }
       }
       if(counts.size()<=k){
        return 0;
       }
       sort(counts.begin(),counts.end());
       int deletions = 0;
        int toRemove = static_cast<int>(counts.size()) - k;
        for (int i = 0; i < toRemove; ++i) {
            deletions += counts[i];
        }
        return deletions;
      
    }
};