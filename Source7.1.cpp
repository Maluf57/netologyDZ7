#include <iostream>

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

	std::cout << "short: " << "\t\t" << &variable1 << "\t" << sizeof(variable1) << std::endl;
	std::cout << "int: " << "\t\t" << &variable2 << "\t" << sizeof(variable2) << std::endl;
	std::cout << "long: " << "\t\t" << &variable3 << "\t" << sizeof(variable3) << std::endl;
	std::cout << "long long: " << "\t" << &variable4 << "\t" << sizeof(variable4) << std::endl;
	std::cout << "float: " << "\t\t" << &variable5 << "\t" << sizeof(variable5) << std::endl;
	std::cout << "double: " << "\t" << &variable6 << "\t" << sizeof(variable6) << std::endl;
	std::cout << "long doubl: " << "\t" << &variable7 << "\t" << sizeof(variable7) << std::endl;
	std::cout << "bool: " << "\t\t" << &variable8 << "\t" << sizeof(variable8) << std::endl;

	return EXIT_SUCCESS;


}