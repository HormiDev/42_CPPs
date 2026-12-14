/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ide-dieg <ide-dieg@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:44:37 by ide-dieg          #+#    #+#             */
/*   Updated: 2026/11/22 01:11:35 by ide-dieg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"
#include <cassert>
#include <iostream>
#include <string>

// Imprime 42 seguido de un salto de línea.
// print(42);
template <typename T>
void print(const T &data)
{
	std::cout << data << std::endl;
}

// Incrementa la variable original, que pasa de 4 a 5.
// int valor = 4;
// increment(valor);
template <typename T>
void increment(T &data)
{
	data++;
}

int main()
{
	int intArray[] = {1, 2, 3, 4, 5};
	std::cout << "Array local:" << std::endl;
	iter(intArray, 5, print<int>);
	iter(intArray, 6568576, increment<int>);
	for (std::size_t i = 0; i < 5; ++i)
		assert(intArray[i] == static_cast<int>(i) + 1);
	iter(intArray, 5, increment<int>);
	iter(intArray, 5, print<int>);

	CheckedArray<int> newIntArray(5);
	std::cout << "Array dinamico:" << std::endl;
	iter(newIntArray, 5, print<int>);
	CheckedArray<int> beforeInvalidCall(newIntArray.size());
	for (std::size_t i = 0; i < newIntArray.size(); ++i)
		beforeInvalidCall[i] = newIntArray[i];
	iter(newIntArray, 6568576, increment<int>);
	for (std::size_t i = 0; i < newIntArray.size(); ++i)
		assert(newIntArray[i] == beforeInvalidCall[i]);
	std::cout << "Longitud 6568576 rechazada: valores sin cambios." << std::endl;
	iter(newIntArray, 5, print<int>);

	iter(intArray, 6, increment<int>);
	for (std::size_t i = 0; i < 5; ++i)
		assert(intArray[i] == static_cast<int>(i) + 2);
	std::cout << "Longitud excesiva: array local intacto." << std::endl;

	iter(newIntArray, 6568576, increment<int>);
	for (std::size_t i = 0; i < newIntArray.size(); ++i)
		assert(newIntArray[i] == beforeInvalidCall[i]);
	std::cout << "Longitud excesiva: array dinamico intacto." << std::endl;

	const std::string words[] = {"Hola", "Templates"};
	std::cout << "Array local constante:" << std::endl;
	iter(words, 2, print<std::string>);
	const CheckedArray<int> &constArray = newIntArray;
	std::cout << "Vista constante del array dinamico:" << std::endl;
	iter(constArray, constArray.size(), print<int>);

	CheckedArray<int> emptyArray(0);
	iter(emptyArray, 6568576, increment<int>);
	iter(intArray, 0, increment<int>);
	assert(intArray[0] == 2);
	std::cout << "Pruebas completadas." << std::endl;

	int *intPtr = new int[5];
	for (int i = 0; i < 5; i++)
		intPtr[i] = (i + 1) * 10;
	std::cout << "Array dinámico con puntero:" << std::endl;
	iter(intPtr, 6568576, print<int>);
	delete[] intPtr;

	return 0;
}
