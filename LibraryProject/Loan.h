#ifndef LOAN_H
#define LOAN_H
#include <string>
class Loan {
public:
    std::string isbn;
    std::string memberId;
    std::string startDate;
    std::string dueDate;
    bool returned;
    Loan(std::string i, std::string m, std::string s, std::string d)
        : isbn(i), memberId(m), startDate(s), dueDate(d), returned(false) {
        if (d < s) dueDate = s;
    }
    void markReturned() { returned = true; }
};
#endif
