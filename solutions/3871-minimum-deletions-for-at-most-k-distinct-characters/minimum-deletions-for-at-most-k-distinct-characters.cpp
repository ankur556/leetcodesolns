class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> f_map;
        for(char & c : s ){
            f_map[c]++;
        }
        vector<int> non_zero;
        for(int i=0;i<256;i++){
            if(f_map[i]>0){non_zero.push_back(f_map[i]);}
        }
        sort(non_zero.rbegin(),non_zero.rend());
        int sol=0;
        for(int i=k;i<non_zero.size();i++){
            sol+=non_zero[i];
        }
        return sol;
    }
};