// Домашнее задание №7(задание 1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <exception>
int function(std::string str, int forbidden_length)
{

	if (str.length()==forbidden_length)
		throw std::length_error("Exceeding the allowed line length");
	else
		return str.length();
}
int main()
{
	std::string string;
	int forb_length;
	std::cout << "Enter an invalid string length:";
	std::cin >> forb_length;
	try
	{
		do
		{
			std::cout << std::endl;
			std::cout << "Enter a word:";
			std::cin >> string;
			std::cout << std::endl;
			std::cout << "The length of the word" << string << " " << "equal" <<"-" <<function(string, forb_length) << std::endl;
			if (string.length() == forb_length)
				break;
		} while (string.length() != forb_length);
	}
	catch (const std::length_error&e) 
	{ 
		std::cerr << "Exception caught:" << e.what() << std::endl;
	}
	
	catch (...) 
	{ 
		std::cout << "Unknown error" << std::endl; 
	}
}


