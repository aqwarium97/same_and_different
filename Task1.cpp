#include <iostream>

void counting_function();

int main()
{
    for (int i = 0; i < 15; i++)
    {
        counting_function();
    }


	return EXIT_SUCCESS;
}

void counting_function()
{
    static int counter{};
    std::cout << "Count of recent calls function counting_function(): " << ++counter << std::endl;
}