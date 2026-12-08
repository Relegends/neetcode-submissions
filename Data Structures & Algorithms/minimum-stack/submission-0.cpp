class MinStack {
public:
    std::stack<int> st;
    std::stack<int> min;

    MinStack() {
            
    }
    
    void push(int val) {
        st.push(val);
        if (min.empty()) min.push(val);
        else
            if (min.top() >= val) min.push(val);
    }
    
    void pop() {
        if (!st.empty())
        {
            int val = st.top();
            st.pop();
            if (min.top() == val) min.pop();
        }
    }
    
    int top() {
        if (!st.empty())
            return st.top();
    }
    
    int getMin() {
        if (!min.empty())
            return min.top();
    }
};
