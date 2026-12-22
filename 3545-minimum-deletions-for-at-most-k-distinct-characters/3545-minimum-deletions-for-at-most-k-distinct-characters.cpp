class Solution {
public:
    int minDeletion(string s, int k) {
        //counting the frequency of each character
        int freq[26]={0};
        for(char c:s){
            freq[c-'a']++;
        }
        //storing existing frequency in v
        vector<int> v;
        for(int i=0;i<26;i++){
            if(freq[i]>0){
                v.push_back(freq[i]);
            }
        }
        sort(v.begin(), v.end());
        //deleted characters with lowest frequency
        int deletions=0;
        int distinct=v.size();
        int i=0;
        while(distinct>k){
            deletions+=v[i];
            i++;
            distinct--;
        }
        return deletions;
    }
};