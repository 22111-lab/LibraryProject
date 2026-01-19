#ifndef LIBRARY_H
#define LIBRARY_H
#include <vector>
#include <sstream>
#include "Book.h"
#include "Member.h"
#include "Loan.h"
int Book::totalBooks = 0;
class Library {
private:
    std::vector<Book> books;
    std::vector<Member> members;
    std::vector<Loan> loans;
public:
    void addBook(const Book& b) { books.push_back(b); }
    void addMember(const Member& m) { members.push_back(m); }
    bool isBookAvailable(const std::string& isbn) const {
        for (const auto& loan : loans) {
            if (loan.isbn == isbn && !loan.returned) return false;
        }
        return true;
    }
    bool loanBook(const std::string& isbn, const std::string& memberId, const std::string& start, const std::string& due) {
        if (isBookAvailable(isbn)) {
            loans.emplace_back(isbn, memberId, start, due);
            return true;
        }
        return false;
    }
    bool returnBook(const std::string& isbn, const std::string& memberId) {
        for (auto& loan : loans) {
            if (loan.isbn == isbn && loan.memberId == memberId && !loan.returned) {
                loan.markReturned();
                return true;
            }
        }
        return false;
    }
    std::vector<Book> findByAuthor(const std::string& authorName) const {
        std::vector<Book> result;
        for (const auto& b : books) {
            if (b.getAuthor().getName().find(authorName) != std::string::npos) {
                result.push_back(b);
            }
        }
        return result;
    }
    std::string to_string() const {
        std::stringstream ss;
        int activeLoans = 0;
        for (const auto& l : loans) if (!l.returned) activeLoans++;
        ss << "Library Status: " << books.size() << " books, " << members.size() << " members, " << activeLoans << " active loans.";
        return ss.str();
    }
};
#endif
