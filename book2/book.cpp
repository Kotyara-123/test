#include "book.h"

int Book::count = 0;

Book::Book() : title("Невідома"), author("Невідомий"), year(0) { ++count; }

Book::Book(const string& title, const string& author, int year)
    : title(title), author(author), year(year) {
    ++count;
}

Book::Book(const Book& other)
    : title(other.title), author(other.author), year(other.year) {
    ++count;
}

bool hasSameAuthor(const Book& a, const Book& b) {
    return a.author == b.author;
}

ostream& operator<<(ostream& os, const Book& b) {
    return os << b.title << ", " << b.author << ", " << b.year;
}