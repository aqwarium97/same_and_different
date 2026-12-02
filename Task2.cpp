#include <iostream>

namespace addition{
	int calc(int x, int y)
	{
		return x + y;
	}
}

namespace subtraction {
	int calc(int x, int y)
	{
		return x - y;
	}
}

namespace multiplication {
	int calc(int x, int y)
	{
		return x * y;
	}
}

namespace division {
	int calc(int x, int y)
	{
		return x / y;
	}
}

int main()
{
	int x{ 6 };
	int y{ 9 };

	std::cout << "x = " << x << ", y = " << y << std::endl;
	std::cout << "Counting " << addition::calc(x, y) << std::endl;
	std::cout << "Subtraction " << subtraction::calc(x, y) << std::endl;
	std::cout << "Multiplication " << multiplication::calc(x, y) << std::endl;
	std::cout << "Division " << division::calc(x, y) << std::endl;

	return EXIT_SUCCESS;
}