#pragma once
#include <iostream>
#include <string>
void et(std::string& a) {        //et - enter text
	std::cin >> a;                   //reads text input into a string variable - ввод текста в текстовую переменную
}

void pt(std::string b) {         //pt - print text
	std::cout << b;                 //outputs text to the console - вывод текста в консоль
}

void ptel(std::string b) {         //ptel - print text end line
	std::cout << b << std::endl;                 //print text and moves to a new line - вывод текста в консоль с переносом на следующую строку
}

int fact(int c) {                             //fact - factorial
	if (c == 0 || c == 1) { return 1; };       //returns the factorial of a gives integer - вычисление факториала числа
	return c * fact(c - 1);
}
