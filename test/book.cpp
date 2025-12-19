#include "book.h"

Book::Book(string bookname, string num, double price) {
	Book::Bookname = bookname;
	Book::Booknum = num;
	Book::price = price;
}

string Book::getBookname() {
	return Book::Bookname;
}
string Book::getBooknum() {
	return Book::Booknum;
}
double Book::getPrice() {
	return Book::price;
}

void Book::printBook() {
	std::cout << "this book info is below:\n";
	std::cout << "bookname:	" << Book::Bookname << " \n";
	std::cout << "booknum:" << Book::Booknum << "\n";
	std::cout << "price: " << Book::price << "\n";
}