class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        if (tokens.size() == 1) {
            return std::stoi(tokens[0]);
        }
        int symbol_stack[10000];
        int index_ptr = -1;
        int op1;
        int op2;
        for (size_t i = 0; i < tokens.size(); i++) {
            if (tokens[i] != "*" && tokens[i] != "/" && tokens[i] != "-" && tokens[i] != "+") {
                index_ptr++;
                symbol_stack[index_ptr] = std::stoi(tokens[i]);
            } else {
                op2 = symbol_stack[index_ptr];
                op1 = symbol_stack[index_ptr - 1];
                index_ptr -= 1;
                if (tokens[i] == "+") {
                    symbol_stack[index_ptr] = op1 + op2;
                } else if (tokens[i] == "/") {
                    symbol_stack[index_ptr] = op1 / op2;
                } else if (tokens[i] == "-") {
                    symbol_stack[index_ptr] = op1 - op2;
                } else if (tokens[i] == "*") {
                    symbol_stack[index_ptr] = op1 * op2;
                }
            }
        }
        return symbol_stack[0];
    }
};
