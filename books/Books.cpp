// Варіант 3
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

enum Category
{
	Fiction,
	NonFiction,
	Science,
	History
};

struct Booknote {
	string title;
	Category category;
	int pages;
};
void findbiggestbook(Booknote* books, int size) {
	int maxPages = 0;
	int index = -1;
	for (int i = 0; i < size; i++) {
		if (books[i].pages > maxPages) {
			maxPages = books[i].pages;
			index = i;
		}
	}
	if (index != -1) {
		cout << "Книга з найбільшою кількістю сторінок: " << books[index].title << endl;
	}
	else {
		cout << "Книги не знайдено." << endl;
	}
}

int Countallpages(Booknote* books, int size) {
	int totalPages = 0;
	for (int i = 0; i < size; i++) {
		totalPages += books[i].pages;
	}
	return totalPages;
}

void findshortbooks(Booknote* books, int size) {
	cout << "Книги з менш ніж 150 сторінками:" << endl;
	for (int i = 0; i < size; i++) {
		if (books[i].pages < 150) {
			cout << books[i].title << endl;
		}
	}
}
int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	int n;
	cout << "Введіть кількість книг: ";
	cin >> n;
	Booknote* books = new Booknote[n];
	books[0] = {"Великий Гетсбі", Fiction, 140};
	books[1] = {"Коротка історія часу", Science, 256};
	books[2] = {"Історія України 11 клас", History, 316};
	books[3] = { "1984", Fiction, 328 };

	findbiggestbook(books, 4);
	cout << "Всього сторінок: " << Countallpages(books, 4) << endl;
	findshortbooks(books, 4);
	delete[] books;
	return 0;
}

