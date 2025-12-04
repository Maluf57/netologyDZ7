#include <iostream>
#include <iomanip>


int main()
{
	short variable1{};
	int variable2{};
	long variable3{};
	long long variable4{};
	float variable5{};
	double variable6{};
	long double variable7{};
	bool variable8{};

	std::cout << "short: " << std::setw(22) << &variable1 << std::setw(5) << sizeof(variable1) << std::endl;
	std::cout << "int: " << std::setw(24) << &variable2 << std::setw(5) << sizeof(variable2) << std::endl;
	std::cout << "long: " << std::setw(23) << &variable3 << std::setw(5) << sizeof(variable3) << std::endl;
	std::cout << "long long: " << std::setw(18) << &variable4 << std::setw(5) << sizeof(variable4) << std::endl;
	std::cout << "float: " << std::setw(22) << &variable5 << std::setw(5) << sizeof(variable5) << std::endl;
	std::cout << "double: " << std::setw(21) << &variable6 << std::setw(5) << sizeof(variable6) << std::endl;
	std::cout << "long double: " << &variable7 << std::setw(5) << sizeof(variable7) << std::endl;
	std::cout << "bool: " << std::setw(23) << &variable8 << std::setw(5) << sizeof(variable8) << std::endl;

	return EXIT_SUCCESS;


}
