class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26]={0};
        //count the frequency of each character
        for(char c:s){
            freq[c-'a']++;
        }
        //store existing frequencies
        vector<int> v;
        for(int i=0;i<26;i++){
            if(freq[i]>0){
                v.push_back(freq[i]);
            }
        }
        //sort the frequencies in ascending order
        sort(v.begin(), v.end());
        //we will remove the character with lowest frequency
        int distinct=v.size();
        int deletions=0;
        int i=0;
        while(distinct>k){
            deletions+=v[i];
            i++;
            distinct--;
        }
        return deletions;
    }
};