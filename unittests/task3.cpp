#include "task3.h"
#include <cctype>
#include <utility>

static std::pair<int, int> parse_expression(const std::string& expr) {
    int coeff = 0, constant = 0;
    int sign = 1;
    size_t i = 0;
    const size_t n = expr.size();

    while (i < n) {
        while (i < n && std::isspace(expr[i])) ++i;
        if (i >= n) break;

        if (expr[i] == '+') { sign = 1; ++i; }
        else if (expr[i] == '-') { sign = -1; ++i; }

        int num = 0;
        bool has_num = false;
        if (i < n && std::isdigit(expr[i])) {
            has_num = true;
            while (i < n && std::isdigit(expr[i])) {
                num = num * 10 + (expr[i] - '0');
                ++i;
            }
        }

        if (i < n && expr[i] == 'x') {
            if (has_num) coeff += sign * num;
            else coeff += sign * 1;
            ++i;
        } else {
            if (has_num) constant += sign * num;
        }
    }
    return {coeff, constant};
}

std::string task3(const std::string& equation) {
    size_t eq_pos = equation.find('=');
    if (eq_pos == std::string::npos) return "NO";

    std::string left = equation.substr(0, eq_pos);
    std::string right = equation.substr(eq_pos + 1);

    auto [coeffL, constL] = parse_expression(left);
    auto [coeffR, constR] = parse_expression(right);

    int coeff = coeffL - coeffR;
    int const_term = constL - constR;

    if (coeff == 0) {
        if (const_term == 0) return "Infinite";
        else return "NO";
    } else {
        if (const_term % coeff != 0) return "NO";
        int x = -const_term / coeff;
        return "x=" + std::to_string(x);
    }
}