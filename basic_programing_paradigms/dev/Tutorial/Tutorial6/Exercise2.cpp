#include <iostream>
#include <cctype>
#include <string>
using namespace std;

bool Palindromedetector(string word){
  for(int i = 0; i < word.length()/2; i++){
    char start = word[i];
    char end = word[word.length()-i];
    if(start != end){
      return false;
    }
  }
  return true;
}

int main(){
string input;
cin >> input;
cout << Palindromedetector(input) << endl;
}
