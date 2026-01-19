#ifndef AUTHOR_H
#define AUTHOR_H
#include <string>
#include <sstream>
class Author {
private:
    std::string name;
    int birthYear;
public:
    Author() : name("Unknown"), birthYear(1900) {}
    explicit Author(std::string n, int year) : name(n) { setBirthYear(year); }
    std::string getName() const { return name; }
    void setBirthYear(int year) {
        if (year >= 1850 && year <= 2025) birthYear = year;
        else birthYear = 1900;
    }
    std::string to_string() const {
        std::stringstream ss;
        ss << name << " (born " << birthYear << ")";
        return ss.str();
    }
};
#endif
