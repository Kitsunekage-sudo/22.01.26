#pragma once
#include <iostream>
using namespace std;

struct Computer{
	char name[100] = "";
	float price = 0;

};

int main() {
	Computer* a = new Computer[2]{
		{ "hp", 30000 },
		{ "Asus",25000}

	};
}

