class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int max_val=0;
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[i].size();j++){
                max_val=std::max(max_val,edges[i][j]);
            }
        }
        vector<int> deg(max_val+1);
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[i].size();j++){
                deg[edges[i][j]]++;
                if(deg[edges[i][j]]==(max_val-1)){return edges[i][j];}
                //cout<<deg[edges[i][j]]<<" "<<edges[i][j]<<endl;
            }
        }
        //cout<<max_val<<endl;
        return edges[edges.size()-1][0];
    }
};