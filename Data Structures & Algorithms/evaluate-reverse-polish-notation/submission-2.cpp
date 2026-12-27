class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int>st;
        int res=0;
        for(int i=0;i<n;i++){
            if(tokens[i]!="+" &&tokens[i]!="-" &&
            tokens[i]!="*" &&tokens[i]!="/"){
                st.push(stoi(tokens[i]));
            }
            else if(tokens[i]=="+"){
                int top = st.top();
                st.pop();
                int newTop = st.top();
                st.pop();
                st.push(top+newTop);
            }
            else if(tokens[i]=="-"){
                int top = st.top();
                st.pop();
                int newTop = st.top();
                st.pop();
                st.push(newTop-top);
            }
            else if(tokens[i]=="*"){
                int top = st.top();
                st.pop();
                int newTop = st.top();
                st.pop();
                st.push(top*newTop);
            }
            else{
                int top = st.top();
                st.pop();
                int newTop = st.top();
                st.pop();
                st.push(newTop/top);
            }
        }
    int sum=0;
    while(!st.empty()){
        sum+=st.top();
        st.pop();
    }
    return sum;
    }
};
