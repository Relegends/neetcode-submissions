class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        std::stack<int> st;
        
        int value;
        for (auto& elem : tokens) {
            if (elem.length() == 1 && !std::isdigit(elem[0]))
            {
                switch(elem[0])
                {
                    case '+':
                        value = st.top();
                        st.pop();
                        st.top() += value;
                    break;
                    case '-':
                        value = st.top();
                        st.pop();
                        st.top() -= value;
                    break;
                    case '*':
                        value = st.top();
                        st.pop();
                        st.top() *= value;
                    break;
                    case '/':
                        value = st.top();
                        st.pop();
                        st.top() /= value;
                    break;
                }
            }
            else
                st.push(std::stoi(elem));      
        }

        return st.top();

    }
};
