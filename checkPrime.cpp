#include <iostream>
#include <optional>
std::optional<bool> isPrime(int n)
{
    if (n == 1)
    {
        std::cout << "1 is neither prime nor composite.\n";
        return std::nullopt;
    }
    for (int i = 2; i <= n/2; i++)
    {
        if (n%i == 0)
        {
            std::cout << "composite\n";
            return false;
        }
    }
    std::cout << "prime\n";
    return true;
}
int main()
{
    std::cout << "Enter a number: ";
    int n{};
    std::cin>>n;
    isPrime(n);
}