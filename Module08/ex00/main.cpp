/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ide-dieg <ide-dieg@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 23:05:11 by ide-dieg          #+#    #+#             */
/*   Updated: 2026/12/14 23:22:34 by ide-dieg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>

int main(int argc, char **argv)
{
	std::vector<int> vec = {1, 2, 3, 4, 5};

	std::vector<std::string> strVec = {"apple", "banana", "cherry", "date", "elderberry"};

	if (argc != 3)
	{
		std::cerr << "Usage: " << argv[0] << " <value_to_find>" << std::endl;
		return 1;
	}
	int valueToFind = std::atoi(argv[1]);

	auto it = easyfind(vec, valueToFind);

	if (it != vec.end())
		std::cout << "Found: " << *it << std::endl;
	else
		std::cout << "Not found" << std::endl;
	
	std::string strValueToFind = argv[2];
	auto strIt = easyfind(strVec, strValueToFind);

	if (strIt != strVec.end())
		std::cout << "Found: " << *strIt << std::endl;
	else
		std::cout << "Not found" << std::endl;

	return 0;
}