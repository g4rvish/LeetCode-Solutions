class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int> mp;
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[i].size();j++){
                if(mp.find(edges[i][j])!=mp.end())return edges[i][j];
                else mp[edges[i][j]]=1;
            }
        }
        return 0;
    }
};