//
// Created by Klaudia Ľ on 01/02/2026.
//

#include <iostream>
#include <string>
#include <vector>
#include <string>
#include <algorithm>
#include <random>

using namespace std;

class Card {
	private:
		string rank;  // "Ace", "2", "Jack", etc.
		string suit;  // "Hearts", "Diamonds", etc.
		int value;    // 1-11

	public:
		Card(string r, string s, int v) {
			rank = r;
			suit = s;
			value = v;
		}

		string toString() {
			return rank + " of " + suit;
		}
};

class Deck{
	private:
		vector<Card> cards;
	public:
		Deck(){
			string suits[] = {"Hearts", "Clubs","Diamonds","Spades"};
			string ranks[] = {"Ace","2","3","4","5","6","7","8","9","10","Jack","Queen","King"};
			int values[] = {11, 2, 3, 4, 5, 6, 7, 8, 9, 10, 10, 10, 10};

			for (string s:suits){
				for (int i = 0; i < 13; i++){
					cards.push_back(Card(ranks[i], s, values[i]));
				}
			}

			random_device rd;
    		mt19937 gen(rd());

			shuffle(cards.begin(), cards.end(), gen);
		}
		void print_it(){
			for(Card c:cards){
				cout << c.toString() << endl;
			}
		}
};

int main(){
	Deck deck;
	deck.print_it();
}