class Solution {
public:
    bool isValid(string s) {
        std::stack<int> st;
        for (char c : s) {
            if (st.empty()== true) {
                st.push(c);
            } else{
                if ((st.top() == '(' && c == ')') ||
                    (st.top() == '[' && c == ']') ||
                    (st.top() == '{' && c == '}')) {
                st.pop();
                }
                else {
                st.push(c);
                }
            
            }
        }
            
        if (st.empty() == true) {
            return true;
        }
        else {
            return false;
        }
    }
};
