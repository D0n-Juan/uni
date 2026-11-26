#include <iostream>
#include <cctype>
#include <string>
using namespace std;

bool Palindromedetector(string word){
  for(int i = 0; i < word.lenght()/2; i++){
    string start = word[i];
    string end = word[-i];
    if(start != end){
      return false;
    }
  }
  return true;
}

string input;
cin >> input;
cout << Palindromedetector(input) << endl;
