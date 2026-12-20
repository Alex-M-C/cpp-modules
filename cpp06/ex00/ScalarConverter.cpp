#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& sc) {}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& sc) {
	return (*this);
}

ScalarConverter::~ScalarConverter() {}

void ScalarConverter::convert(const std::string& literal) {
	switch (detectType(literal)) {
	case CHAR:
		/* code */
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
		break;
	}
}

e_ScalarTypes detectType(const std::string& literal) {
	 
}