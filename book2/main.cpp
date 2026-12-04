#include "book.h"

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    Book b1;
    Book b2("Кобзар", "Тарас Шевченко", 1840);
    Book b3("Гайдамаки", "Тарас Шевченко", 1841);
    Book b4(b2);

    b1.setTitle("Лісова пісня");
    b1.setAuthor("Леся Українка");
    b1.setYear(1911);

    std::cout << b1 << '\n' << b2 << '\n' << b3 << '\n' << b4 << '\n';
    std::cout << "b1 і b2 один автор: " << (hasSameAuthor(b1, b2) ? "так" : "ні") << '\n';
    std::cout << "b2 і b3 один автор: " << (hasSameAuthor(b2, b3) ? "так" : "ні") << '\n';
    std::cout << "Екземплярів: " << Book::getCount() << '\n';
}