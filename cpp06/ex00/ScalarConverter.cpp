#include "ScalarConverter.hpp"
#include "utils.cpp"
#include "format.cpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& sc) {}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& sc) {
	return (*this);
}

ScalarConverter::~ScalarConverter() {}

void ScalarConverter::convert(const std::string& literal) {
	switch (detectType(literal)) {
	case CHAR:
		printChar(literal);
		break;
	case INT:
		/* code */
		break;
	case FLOAT:
		/* code */
		break;
	case DOUBLE:
		/* code */
		break;
	default:
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: impossible" << std::endl;
		std::cout << "double: impossible" << std::endl;
		break;
	}
}

e_ScalarTypes detectType(const std::string& literal) {
	if (literal.empty()) {
		return (INVALID);
	}
	if (isChar(literal)) { 
		return (CHAR);
	}
	if (isInt(literal)) {
		return (INT);
	}
	if (isFloat(literal)) {
		return (FLOAT);
	}
	if (isDouble(literal)) {
		return (DOUBLE);
	}
	return (INVALID);
}

void printChar(const std::string& str) {
	char result;

	if (str.length() == 1) {
		result = str.at(0);
	}
	else {
		result = str.at(1);
	}
	if (std::isprint(static_cast<unsigned char>(result))) {
		std::cout << "char: '" << result << "'" << std::endl;
	}
	else {
		std::cout << "char: Non displayable" << std::endl;
	}
	std::cout << "int: " << static_cast<int>(result) << std::endl;
	formatFloat(static_cast<float>(result));
	formatDouble(static_cast<double>(result));
}

void formatFloat(float f) {
	if (f == f && f != std::numeric_limits<float>::infinity() && f != -std::numeric_limits<float>::infinity() && std::floor(f) == f) {
		std::cout << std::fixed << std::setprecision(1);
		std::cout << "float: " << f << "f" << std::endl;
		std::cout.unsetf(std::ios_base::floatfield);
		std::cout << std::setprecision(6);
	}
	else {
		std::cout << "float: " << f << "f" << std::endl;
	}
}

void formatDouble(double d) {
	if (d == d && d != std::numeric_limits<double>::infinity() && d != -std::numeric_limits<double>::infinity() && std::floor(d) == d) {
		std::cout << std::fixed << std::setprecision(1);
		std::cout << "double: " << d << std::endl;
		std::cout.unsetf(std::ios_base::floatfield);
		std::cout << std::setprecision(6);
	}
	else {
		std::cout << "double: " << d << std::endl;
	}
}

bool isDouble(const std::string& str) {
	if (str.compare("inf") == 0 || str.compare("+inf") == 0 || str.compare("-inf") == 0 || str.compare("nan") == 0) {
		return (true);
	}
	return (isValidNumber(str, DOUBLE));
}

bool isFloat(const std::string& str) {
	if (str.compare("inff") == 0 || str.compare("+inff") == 0 || str.compare("-inff") == 0 || str.compare("nanf") == 0) {
		return (true);
	}
	return (isValidNumber(str, FLOAT));
}

bool isInt(const std::string& str) {
	return (isValidNumber(str, INT));
}

bool isChar(const std::string& str) {
	if (str.length() == 1 && !std::isdigit(static_cast<unsigned char>(str.at(0))) && std::isprint(static_cast<unsigned char>(str.at(0)))) {
		return (true);
	}
	if (str.length() == 3 && hasQuotes(str) && std::isprint(static_cast<unsigned char>(str.at(1)))) {
		return (true);
	}
	return (false);
}

bool isValidNumber(const std::string& str, e_ScalarTypes numType) {
	size_t i = 0;
	size_t end = str.length();
	int digitNum = 0;
	int dotCount = 0;

	if (str.at(0) == '+' || str.at(0) == '-') {
		i++;
	}
	if (numType == FLOAT) {
		end--;
		if (str.at(end) != 'f') {
			return (false);
		}
	}
	for (; i < end; i++) {
		if (!std::isdigit(static_cast<unsigned char>(str.at(i)))){
			if (numType != INT && str.at(i) == '.') {
				dotCount++;
				continue;
			}
			return (false);
		}
		digitNum++;
	}
	if (digitNum == 0 || dotCount > 1 || (numType != INT && dotCount == 0)) {
		return (false);
	}
	return (true);
}

bool hasQuotes(const std::string& str) {
	if (*str.begin() == '\'' && *(str.end() - 1) == '\'') {
		return (true);
	}
	return (false);
}
