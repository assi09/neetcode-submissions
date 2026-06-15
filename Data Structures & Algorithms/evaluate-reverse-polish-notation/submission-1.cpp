class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        
        int n = tokens.size();
        stack<int> st;
        int result;

        for (int i=0;i<n;i++){
            if (tokens[i] != "+" && tokens[i] != "-" && tokens[i] != "*" && tokens[i] != "/")
                st.push(stoi(tokens[i])); //12 to start with
            else{
                    if (tokens[i]=="+"){
                        int op1 = st.top();
                        st.pop();
                        int op2 = st.top();
                        st.pop();
                        st.push(op1+op2);
                    }
                    if (tokens[i]=="-"){
                        int op1 = st.top();
                        st.pop();
                        int op2 = st.top();
                        st.pop();
                        st.push(op2-op1);
                    }
                    if (tokens[i]=="*"){
                        int op1 = st.top();
                        st.pop();
                        int op2 = st.top();
                        st.pop();
                        st.push(op1*op2);
                    }
                    if (tokens[i]=="/"){
                        int op1 = st.top();
                        st.pop();
                        int op2 = st.top();
                        st.pop();
                        st.push(op2/op1);
                    }

                }
            }
            result=st.top();
            st.pop();
            return result;

        }
};
