class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        //creating a unordered_map for storing frequency
        unordered_map<string,int> mpp;
        //count the frequency of each character
        for(int i=0;i<arr.size();i++){
            mpp[arr[i]]++;
        }
        //find the k distinct character
        for(int i=0;i<arr.size();i++){
            if(mpp[arr[i]]==1){
                k--;
                if(k==0){
                   return arr[i]; 
                }
            }
        } 
        return "";
    }
};