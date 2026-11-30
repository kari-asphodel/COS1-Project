#include "TarotReading.h"
#include "ConsoleColor.h"
#include "Input.h"

#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

TarotReading::TarotReading(TarotDeck& deck) : deck(deck)
{

}

bool TarotReading::DetermineOrientation() const
{
	int randomValue = std::rand() % 2;
	if (randomValue == 0)
	{
		return true;
	}
	return false;
}