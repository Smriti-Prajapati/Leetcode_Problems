class Solution {
public:
    int minDeletion(string s, int k) {
        //count the frequency of each characters
        int freq[26]={0};
        for(char c:s){
            freq[c-'a']++;
        }
        //storing the existing frequency of characters in v
        vector<int> v;
        for(int i=0;i<26;i++){
            if(freq[i]>0){
                v.push_back(freq[i]);
            }
        }
        //sorting the frequency in v so that we can remove the characters with least frequency
        sort(v.begin(), v.end());
        int deletions=0;
        int distinct=v.size();
        int i=0; //placing at starting point
        while(distinct>k){
            deletions+=v[i];
            i++;
            distinct--;
        }
        return deletions;
    }
};