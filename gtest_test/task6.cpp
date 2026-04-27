#include "task6.h"
#include <string>
#include <stack>
#include <cctype>

static int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

static int apply_op(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b;
        default: return 0;
    }
}

static bool is_operator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/';
}

int calculate_expression(const std::string& expr) {
    std::stack<int> values;
    std::stack<char> ops;
    
    int i = 0;
    int n = expr.length();
    
    while (i < n) {
        char c = expr[i];
        
        if (std::isspace(c)) { i++; continue; }
        
        if (std::isdigit(c)) {
            int num = 0;
            while (i < n && std::isdigit(expr[i])) {
                num = num * 10 + (expr[i] - '0');
                i++;
            }
            values.push(num);
            continue;
        }
        
        if (c == '(') { ops.push(c); i++; continue; }
        
        if (c == ')') {
            while (!ops.empty() && ops.top() != '(') {
                int b = values.top(); values.pop();
                int a = values.top(); values.pop();
                char op = ops.top(); ops.pop();
                values.push(apply_op(a, b, op));
            }
            if (!ops.empty()) ops.pop();
            i++;
            continue;
        }
        
        if (is_operator(c)) {
            if (c == '-' && (i == 0 || expr[i-1] == '(' || is_operator(expr[i-1]))) {
                i++;
                while (i < n && std::isspace(expr[i])) i++;
                int num = 0;
                while (i < n && std::isdigit(expr[i])) {
                    num = num * 10 + (expr[i] - '0');
                    i++;
                }
                values.push(-num);
                continue;
            }
            
            while (!ops.empty() && ops.top() != '(' && precedence(ops.top()) >= precedence(c)) {
                int b = values.top(); values.pop();
                int a = values.top(); values.pop();
                char op = ops.top(); ops.pop();
                values.push(apply_op(a, b, op));
            }
            ops.push(c);
            i++;
            continue;
        }
        
        i++;
    }
    
    while (!ops.empty()) {
        int b = values.top(); values.pop();
        int a = values.top(); values.pop();
        char op = ops.top(); ops.pop();
        values.push(apply_op(a, b, op));
    }
    
    return values.top();
}