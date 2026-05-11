#include "task6.h"
#include <string>
#include <cctype>

static size_t pos = 0;
static std::string s;

static void skipSpaces() {
    while (pos < s.size() && std::isspace(s[pos])) ++pos;
}

static int parsePrimary();
static int parseTerm();

static int parsePrimary() {
    skipSpaces();
    if (pos >= s.size()) return 0;

    char c = s[pos];
  
    if (c == '-') {
        ++pos;
        skipSpaces();
        int val = parsePrimary();   
        return -val;
    }

    if (c == '(') {
        ++pos;
        int val = parseTerm();
        skipSpaces();
        if (pos < s.size() && s[pos] == ')') ++pos;
        return val;
    }


    int num = 0;
    while (pos < s.size() && std::isdigit(s[pos])) {
        num = num * 10 + (s[pos] - '0');
        ++pos;
    }
    return num;
}

static int parseTerm() {
    int val = parsePrimary();
    skipSpaces();
    while (pos < s.size() && (s[pos] == '+' || s[pos] == '-')) {
        char op = s[pos];
        ++pos;
        int rhs = parsePrimary();
        if (op == '+')
            val += rhs;
        else
            val -= rhs;
        skipSpaces();
    }
    return val;
}

int evaluateExpression(const std::string& expr) {
    s = expr;
    pos = 0;
    return parseTerm();
}