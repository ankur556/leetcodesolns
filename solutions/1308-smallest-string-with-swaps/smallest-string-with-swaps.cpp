class DSU{
    public:
    vector<int> par;
    vector<long long> w;
    DSU(int n){
        par.resize(n);
        w.resize(n);
        for(int i=0;i<n;i++){
            par[i]=i;w[i]=1;
        }
    }
    int find_par(int i){
        if(i==par[i]){return i;}
        else{return par[i]=find_par(par[i]);}
    }
    void merge(int i,int k){
        int par_i=find_par(i);
        int par_k=find_par(k);
        if(w[par_i]>w[par_k]){par[par_k]=par_i;}
        else if(w[par_k]>w[par_i]){par[par_i]=par_k;}
        else{par[par_k]=par_i;w[par_i]++;}
    }
    bool are_same(int a1,int a2){
        return (find_par(a1)==find_par(a2));
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        DSU dsu(s.size());
        for(int i=0;i<pairs.size();i++){
            dsu.merge(pairs[i][0],pairs[i][1]);
        }
    vector<vector<char>> vals(s.size());
    int n=s.size();
    for(int i=0;i<n;i++){
        vals[dsu.find_par(i)].push_back(s[i]);
    }
    for(int i=0;i<n;i++){
        sort(vals[i].begin(),vals[i].end());
    }
    vector<int> ptrs(s.size());
    for(int i=0;i<s.size();i++){
        int k=dsu.find_par(i);
        s[i]=vals[k][ptrs[k]];ptrs[k]++;
    }
    return s;
    }
};