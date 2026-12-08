#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange()
{}
BitcoinExchange::~BitcoinExchange()
{}
BitcoinExchange::BitcoinExchange(const BitcoinExchange &o)
{
	this->database = o.database;
}
bool isValidDate(std::string const &date)
{
	if (date.length() != 10)
		return false;
	for(size_t i = 0; i < date.length(); i++)
	{
		if (i == 4 || i == 7)
			if (date[i] != '-')
				return false;
	}
	for(int i = 0; i <= 9; i++)
	{
		if (i != 4 && i != 7)
		{
			if (!std::isdigit(date[i]))
				return false;
		}
	}
	int year  = std::atoi(date.substr(0, 4).c_str());
	int month = std::atoi(date.substr(5, 2).c_str());
	int day = std::atoi(date.substr(8, 2).c_str());
	if ((month < 1 || month > 12) || day < 1)
		return false;
	if (month == 4 || month == 6 || month == 9 || month == 11)
	{
		if (day > 30)
			return false;
	}
	else if (month == 2)
	{
		bool isleap = (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0));
		if (isleap && day > 29)
			return false;
		if (!isleap && day > 28)
			return false;
	}
	else
		if (day > 31)
			return false;

	return true;
}
BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &o)
{
	if (this != &o)
    {
        this->database = o.database;
    }
    return *this;
}

void BitcoinExchange::processInput(std::string const & filename)
{
	std::string datestr;
	float value;
	std::ifstream file(filename.c_str());
	if (!file.is_open())
	{
		std::cout << "Error: could not open file" << std::endl;
		return ;
	}
	std::string line;
	std::getline(file, line);
	while (std::getline(file, line))
	{
		if (line.empty() || line.find_first_not_of(" \t\r\n") == std::string::npos)
			continue;
		size_t pos = line.find(" | ");
		if (pos == std::string::npos)
		{
			std::cout << "Error: bad input => " << line << std::endl;
			continue;
		}
		datestr = line.substr(0, pos);
		std::string valuestr = line.substr(pos + 3);
		if (!isValidDate(datestr))
		{
			std::cout << "Error: bad input => " << datestr << std::endl;
			continue;
		}
		char *endptr;
		value = std::strtod(valuestr.c_str(), &endptr);
		if (valuestr.empty() || *endptr != '\0')
		{
			std::cout << "Error: bad input => " << valuestr << std::endl;
			continue;
		}
		if (value < 0)
		{
			std::cout << "Error: not a positive number." << std::endl;
			continue;
		}
		if (value > 1000)
		{
			std::cout << "Error: too large a number." << std::endl;
			continue;
		}
		std::map<std::string, float>::const_iterator it = database.lower_bound(datestr);
    	if (it == database.begin() && datestr < it->first)
		{
        	std::cout << "Error: bad input => " << datestr << std::endl;
        	continue;
    	}
    	if (it == database.end() || it->first != datestr)
        	--it;
		float price = it->second;
		float result = value * price;
		std::cout << datestr << " => " << value << " = " << result << std::endl;
	}
	file.close();
}
void BitcoinExchange::loadDatabase(std::string const &filename)
{
	std::ifstream file(filename.c_str());
	if (!file.is_open())
	{
		std::cout << "Error: could not open file" << std::endl;
		return ;
	}
	std::string line;
	std::getline(file, line);
	while (std::getline(file, line))
	{
		size_t pos = line.find(',');
		if (pos != std::string::npos)
		{
			std::string Date = line.substr(0, pos);
			std::string Prix = line.substr(pos + 1);
			float prix = std::atof(Prix.c_str());
			database[Date] = prix;
		}
	}
	file.close();
}

std::map<std::string, float> BitcoinExchange::getbase()
{
	return database;
}


