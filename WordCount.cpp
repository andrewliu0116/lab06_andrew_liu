// WordCount.cpp

#include "WordCount.h"
#include <cctype>
using namespace std;

// Default constructor
WordCount::WordCount() {}

// Simple hash function. Do not modify.
size_t WordCount::hash(std::string word) const {
	size_t accumulator = 0;
	for (size_t i = 0; i < word.size(); i++) {
		accumulator += word.at(i);
	}
	return accumulator % CAPACITY;
}

int WordCount::getTotalWords() const {
	int num = 0;

	for (vector<pair<std::string,int>> v : table) {
		for (pair<std::string , int> p : v)
			num += p.second;
	}
	return num;
}

int WordCount::getNumUniqueWords() const {
	int count = 0;
	
	for ( auto v : table ) 
		for ( auto p : v )
			count++;

	return count;
}

int WordCount::getWordCount(std::string word) const {
	std::string w = makeValidWord(word);
	int index = hash(w);
	auto v = table[index];

	for (auto p : v) {
		if (p.first == w) return p.second;
	}

	return 0;
	
}
	
int WordCount::incrWordCount(std::string word) {
	std::string w = makeValidWord(word);
	if (w == "") return 0;
	auto index = hash(w);
	std::vector<std::pair<std::string,int>>& v = table[index];
	for ( pair<std::string,int>& p : v ) {
		if (p.first == w){
			p.second++;
			return p.second;
		}
	}
	std::pair<std::string,int> newWord(w,1);
	v.push_back(newWord);
	return 1;
}

int WordCount::decrWordCount(std::string word) {
	std::string w = makeValidWord(word);
	if (w == "") return 0;
	auto index = hash(w);
	std::vector<std::pair<std::string,int>>& v = table[index];
	bool found = false;
	for ( int i = 0 ; i < (int)v.size() ; i++ ) {
		pair<std::string,int> &p = v[i];
		if (p.first == w){
			found = true;
			p.second--;
			if (p.second == 0) {
				v.erase(v.begin() + i);
				return 0;
			}
			return p.second;
 		}
	}

	if (!found) return -1;
	return 0;
}

bool WordCount::isWordChar(char c) {
	return (((c >= 65 && c <= 90) || (c>=97 && c<=122)) || c==45 || c==39);
}

std::string WordCount::makeValidWord(std::string word) {
	std::string s = "";
	for ( int i = 0 ; i < (int)word.length() ; i++) {
		if ( isWordChar(word.at(i)) ) {
			if ( (i == 0 || i == (int)word.length() - 1) && (word.at(i) == 45 || word.at(i) == 39) ) {}
			else
			s += tolower(word.at(i));
		}
	}
	int b = 0;
	int e = s.length() - 1;

	while ( b < e && (s[b] == 45 || s[b] == 39 )) b++;
	while ( e > b && (s[e] == 45 || s[e] == 39)) e--;

	bool hasLetter = false;

	for ( char c : s ) {
		if ((c>=97 && c<=122)) {
			hasLetter = true;
			break;
		} 
	}

	if (!hasLetter) return "";

	return s.substr(b, e - b + 1);
}
