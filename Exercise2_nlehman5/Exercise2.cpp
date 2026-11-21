/**
 * @file Exercise2_nlehman5.cpp
 * @Nathaniel Lehman
 * @date 2026-11-20
 * @brief This program is for translating text into Morse Code.
**/

/**
* I am going to preface this, I had some help structing some of this.
* To me, its easier to explain code but actually figuring out how to write it for me is hard
* During I want to say Units 5-9 is when things really started getting confusing to me such as
* Vectors and publics and privates and so I asked AI on how to help structure what I wanted.
* However by doing this I learned a lot more about how vectors work and how flexible they are
* I learned with the classes how public and private work better and the importance of where what is.
* And I learned how to call functions in seperate classes.
* So this code I did need help with but the idea on how to do it was mine, it just needed a bit of help
* on how to put the inside pieces in to match my outside pieces.
* Im trying harder to take notes so that way I have to ask AI for help less and to figure it out on my own more.
**/

#include<iostream>
#include<vector>
#include<string>
#include<cctype>

using namespace std;


/**
 * @brief This function is to get input and hold it in a vector and make all letters uppercase
 * @param none
 * @return all uppercase letters inside the vector.
 */
class SentenceHolder
{
private:
	string Sentence;
	vector<char> Letters;

public:

	void getInput()
	{
		Letters.clear();

		cout << endl << "Please Enter A Sentence: " << endl;
		getline(cin, Sentence);

		for (int i = 0; i < Sentence.length(); i++)
		{
			Sentence[i] = toupper(Sentence[i]);
			Letters.push_back(Sentence[i]);

		}
	}
	vector<char> getLetters()
	{
		return Letters;
	}
};


/**
 * @brief Takes and compares all of the letters in the vector
 * @param none
 * @return Morse Code for each letter.
 */

class MorseCoder
{
public:
	void Coder(vector<char> Letters)
	{
		for (int i = 0; i < Letters.size(); i++)
		{
			if (Letters[i] == 'A')
			{
				cout << ".- ";
			}
			if (Letters[i] == 'B')
			{
				cout << "-... ";
			}
			if (Letters[i] == 'C')
			{
				cout << "-.-. ";
			}
			if (Letters[i] == 'D')
			{
				cout << "-.. ";
			}
			if (Letters[i] == 'E')
			{
				cout << ". ";
			}
			if (Letters[i] == 'F')
			{
				cout << "..-. ";
			}
			if (Letters[i] == 'G')
			{
				cout << "--. ";
			}
			if (Letters[i] == 'H')
			{
				cout << ".... ";
			}
			if (Letters[i] == 'I')
			{
				cout << ".. ";
			}
			if (Letters[i] == 'J')
			{
				cout << ".--- ";
			}
			if (Letters[i] == 'L')
			{
				cout << ".-.. ";
			}
			if (Letters[i] == 'M')
			{
				cout << "-- ";
			}
			if (Letters[i] == 'N')
			{
				cout << "-. ";
			}
			if (Letters[i] == 'O')
			{
				cout << "--- ";
			}
			if (Letters[i] == 'P')
			{
				cout << ".--. ";
			}
			if (Letters[i] == 'Q')
			{
				cout << "--.- ";
			}
			if (Letters[i] == 'R')
			{
				cout << ".-. ";
			}
			if (Letters[i] == 'S')
			{
				cout << "... ";
			}
			if (Letters[i] == 'T')
			{
				cout << "- ";
			}
			if (Letters[i] == 'U')
			{
				cout << "..- ";
			}
			if (Letters[i] == 'V')
			{
				cout << "...- ";
			}
			if (Letters[i] == 'W')
			{
				cout << ".-- ";
			}
			if (Letters[i] == 'X')
			{
				cout << "-..- ";
			}
			if (Letters[i] == 'Y')
			{
				cout << "-.-- ";
			}
			if (Letters[i] == 'Z')
			{
				cout << "--.. ";
			}
		}
	}

};


int main()
{
	SentenceHolder Sentence;
	MorseCoder Coder;

	while (true)
	{
		Sentence.getInput();

		Coder.Coder(Sentence.getLetters());
	}
	return 0;
}
