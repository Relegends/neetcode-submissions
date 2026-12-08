class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        std::stack<int> st;

        for (auto& elem : tokens) {
            if (elem.length() == 1 && !std::isdigit(elem[0]))
            {
                int a = st.top();
                st.pop();
                switch(elem[0])
                {
                    case '+': st.top() += a; break;
                    case '-': st.top() -= a; break;
                    case '*': st.top() *= a; break;
                    case '/': st.top() /= a; break;
                }
            }
            else
                st.push(std::stoi(elem));
        }
        return st.top();
    }
};
