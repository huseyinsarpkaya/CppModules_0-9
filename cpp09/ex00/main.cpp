#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cerr << "Error: could not open file." << std::endl;
        return (1);
    }

    BitcoinExchange btc;

    if (!btc.loadDatabase("data.csv"))
        return (1);

    if (!btc.processInputFile(av[1]))
        return (1);
    return (0);
}