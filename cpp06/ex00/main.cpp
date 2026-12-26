#include "ScalarConverter.hpp"
#include <iostream>

int main(int argc, char **argv) {
	if (argc != 2) {
        std::cout << "Incorrect number of arguments, expected 2 but got " << argc - 1 << std::endl;
    }
    ScalarConverter::convert(argv[1]);
	return (0);
}