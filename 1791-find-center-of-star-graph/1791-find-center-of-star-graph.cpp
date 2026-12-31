class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        //simply compare two edges and find common node from them to find the star node
        if(edges[0][0]==edges[1][0] || edges[0][0]==edges[1][1]){
            return edges[0][0];
        }
        return edges[0][1];
    }
};