//
// Created by Klaudia Ľ on 01/02/2026.
//

#include <iostream>
#include <string>

using namespace std;

class Card {
	private:
		std::string rank;  // "Ace", "2", "Jack", etc.
		std::string suit;  // "Hearts", "Diamonds", etc.
		int value;         // 1-11

	public:
		Card(std::string r, std::string s, int v) {
			rank = r;
			suit = s;
			value = v;
		}

		std::string toString() {
			return rank + " of " + suit;
		}
};



int main(){
	Card card1("Jack", "Hearts", 10);
}