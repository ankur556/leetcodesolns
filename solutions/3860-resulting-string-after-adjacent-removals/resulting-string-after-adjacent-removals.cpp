class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char & c : s){
            if(st.empty()){st.push(c);}
            else{
                if(((st.top()-'a'+1)%26)==((c-'a')%26)||((st.top()-'a'+1)%26)==((c+2-'a')%26)){st.pop();}
                else{st.push(c);}
            }
        }
        string sol;
        while(!st.empty()){
            sol.push_back(st.top());
            st.pop();
        }
        for(int i=0;i<sol.size()/2;i++){
            swap(sol[i],sol[sol.size()-1-i]);
        }
        return sol;
    }
};