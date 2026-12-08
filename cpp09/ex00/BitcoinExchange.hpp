#ifndef BITCOINEXCHENGE_HPP
#define BITCOINEXCHENGE_HPP
#include <iostream>
#include <map>
#include <string>
#include <fstream>
#include <cstdlib>

class BitcoinExchange
{
	private:
		std::map<std::string, float> database;
	public:
		BitcoinExchange();
		BitcoinExchange(const BitcoinExchange &o);
		BitcoinExchange &operator=(const BitcoinExchange &o);
		~BitcoinExchange();
		void loadDatabase(std::string const &filename);
		std::map<std::string, float> getbase();
		void processInput(std::string const & filename);
};
#endif
