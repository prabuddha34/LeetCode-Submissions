class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>degree;

        for(vector<int>edge:edges){
            degree[edge[0]]++;
            degree[edge[1]]++;
        }
        for(pair<int,int>node:degree){
            int node1=node.first;
            int node2=node.second;//getting thee degree
          if(node2 == edges.size()){
            return node1;
          }
        }
        return -1;

    }
};