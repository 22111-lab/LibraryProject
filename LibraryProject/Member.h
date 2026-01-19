#ifndef MEMBER_H
#define MEMBER_H
#include <string>
class Member {
private:
    std::string name;
    std::string memberId;
    int yearJoined;
public:
    Member() : name("Unknown"), memberId(""), yearJoined(2024) {}
    Member(std::string n, std::string id, int year) : name(n), memberId(id), yearJoined(year) {
        if (id.empty()) memberId = "TEMP_ID";
    }
    std::string getMemberId() const { return memberId; }
    std::string to_string() const { return name + " (ID: " + memberId + ")"; }
};
#endif
