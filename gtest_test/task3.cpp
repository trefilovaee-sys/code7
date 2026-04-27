#include "task3.h"
#include <string>
#include <cctype>
#include <sstream>

struct ParsedSide {
    int x_coeff = 0;
    int const_term = 0;
};

static ParsedSide parse_side(const std::string& side) {
    ParsedSide result;
    int i = 0;
    int n = side.length();
    int sign = 1;
    
    while (i < n) {
        if (side[i] == '+') { sign = 1; i++; }
        else if (side[i] == '-') { sign = -1; i++; }
        
        if (i >= n) break;
        
        int num = 0;
        bool has_num = false;
        while (i < n && std::isdigit(side[i])) {
            num = num * 10 + (side[i] - '0');
            has_num = true;
            i++;
        }
        
        if (i < n && side[i] == 'x') {
            if (!has_num) num = 1;
            result.x_coeff += sign * num;
            i++;
        } else {
            result.const_term += sign * num;
        }
    }
    return result;
}

std::string solve_linear_equation(const std::string& equation) {
    size_t eq_pos = equation.find('=');
    if (eq_pos == std::string::npos) return "NO";
    
    std::string left = equation.substr(0, eq_pos);
    std::string right = equation.substr(eq_pos + 1);
    
    ParsedSide left_side = parse_side(left);
    ParsedSide right_side = parse_side(right);
    
    int x_coeff = left_side.x_coeff - right_side.x_coeff;
    int const_term = left_side.const_term - right_side.const_term;
    
    if (x_coeff == 0) {
        if (const_term == 0) return "Infinite";
        return "NO";
    }
    
    if (const_term % x_coeff != 0) return "NO";
    int solution = -const_term / x_coeff;
    
    return "x=" + std::to_string(solution);
}