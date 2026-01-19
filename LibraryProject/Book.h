#ifndef BOOK_H
#define BOOK_H
#include "Author.h"
class Book {
private:
    std::string title;
    Author author;
    int year;
    double price;
    std::string isbn;
    static int totalBooks;
public:
    Book() : title("Unknown"), year(2000), price(0.0), isbn("000") { totalBooks++; }
    explicit Book(std::string t, Author a, int y, double p, std::string i)
        : title(t), author(a), year(y), price(p), isbn(i) { totalBooks++; }
    ~Book() { totalBooks--; }
    Book(const Book& other) = default;
    Book& operator=(const Book& other) = default;
    Book(Book&& other) noexcept = default;
    Book& operator=(Book&& other) noexcept = default;
    std::string getIsbn() const { return isbn; }
    Author getAuthor() const { return author; }
    static int getTotalBooks() { return totalBooks; }
    std::string to_string() const {
        return title + " by " + author.getName() + " [ISBN: " + isbn + "]";
    }
};
#endif
