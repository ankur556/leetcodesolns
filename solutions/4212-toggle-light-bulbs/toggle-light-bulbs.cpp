class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> sol;
        unordered_map<int,int> f;
        for(int & i : bulbs){f[i]++;}
        for(int & i : bulbs){
            if(f[i]%2){sol.push_back(i);f[i]=0;}
        }
        sort(sol.begin(),sol.end());
        return sol;
    }

};