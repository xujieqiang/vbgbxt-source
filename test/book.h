#pragma once
//#include <string>
#include <iostream>
 


using namespace std;
class Book
{
private :
	string Bookname;
	string Booknum;
	double price;

public:
	Book(string bookname, string num, double price);
	string getBookname();
	string getBooknum();
	double getPrice();
	void printBook();
};

