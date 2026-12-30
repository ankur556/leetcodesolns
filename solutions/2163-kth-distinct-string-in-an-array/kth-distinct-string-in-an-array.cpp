class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
      map<string,int> f;
      for(auto & s : arr){
        f[s]++;
      }  
      int cur=0;
      for(auto & s : arr){
        if(f[s]==1){cur++;}
        if(cur==k){return s;}
      }
      return "";
    }
};