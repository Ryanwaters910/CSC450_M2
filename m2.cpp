#include <iostream>
#include <string>

int main()
{
    std::string first, second;

    for (int i = 1; i <= 3; i++)
    {
        std::cout << "Run " << i << std::endl;

        std::cout << "Enter first string: ";
        std::getline(std::cin, first);

        std::cout << "Enter second string: ";
        std::getline(std::cin, second);

        std::string result = first + second;

        std::cout << "Concatenated result: " << result << std::endl << std::endl;
    }

    return 0;
}
