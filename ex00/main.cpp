#include "BitcoinExchange.hpp"

void put_error()
{
	std::cout << "Error: could not open file" << std::endl;
}

int main(int ac, char **av)
{
	(void)av;
	if (ac != 2)
		return put_error(), 0;
	BitcoinExchange btc;
	btc.loadDatabase("data.csv");
	btc.processInput(av[1]);
}
