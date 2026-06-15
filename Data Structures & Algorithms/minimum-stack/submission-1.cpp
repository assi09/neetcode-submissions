using namespace std;
class MinStack {
public:

    stack<int> st;
    stack<int> min;

    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        if (min.empty())
            min.push(val);

        else if (val<=min.top()){
            min.push(val);
        }
    }
    
    void pop() {
        if (st.top()==min.top()){
            min.pop();
        }
        st.pop();
    }

    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return min.top();
    }
};
