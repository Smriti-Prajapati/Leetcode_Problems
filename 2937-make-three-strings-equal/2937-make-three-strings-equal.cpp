class Solution {
public:
    int findMinimumOperations(string s1, string s2, string s3) {
        //find the smallest length from all strings
        int n=min(s1.length(), min(s2.length(), s3.length()));
        int i=0;
        //finding smallest prefix
        while(i<n && s1[i]==s2[i] && s2[i]==s3[i]){
            i++;
        }
        if(i==0){
            return -1;
        }
        //delete all occurences from strings after the common prefix
        int ans=(s1.length()-i)+(s2.length()-i)+(s3.length()-i);
        return ans;
    }
};