#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

# include <string>
# include <iostream>
# include <iomanip>
# include <cmath>
# include <climits>


class ScalarConverter {
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter& sc);
		ScalarConverter& operator=(const ScalarConverter& sc);
		~ScalarConverter();

	public:
		static void convert(const std::string& literal);
};

enum e_ScalarTypes {
	CHAR,
	INT,
	FLOAT,
	DOUBLE,
	INVALID
};

#endif