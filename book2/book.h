#pragma once
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
class Book {
    string title, author;
    int year;
    static int count;

public:
    Book();
    Book(const string& title, const string& author, int year);
    Book(const Book& other);
   

    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    int getYear() const { return year; }

    void setTitle(const string& t) { title = t; }
    void setAuthor(const string& a) { author = a; }
    void setYear(int y) { year = y; }

    static int getCount() { return count; }

    friend bool hasSameAuthor(const Book& a, const Book& b);
    friend ostream& operator<<(ostream& os, const Book& b);
};