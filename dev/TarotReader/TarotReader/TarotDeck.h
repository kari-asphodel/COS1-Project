#pragma once
#include <vector>
#include "TarotCard.h"
class TarotDeck
{
public:
	TarotDeck();

	void DisplayDeck();
	void DisplayCard(int index) const;
	const TarotCard& GetCard(int index) const;
	const TarotCard& DrawCard()const;
	std::vector<int>DrawUniqueCards(int amount) const;
private:
	std::vector<TarotCard> cards;

	void CreateDeck();
};

