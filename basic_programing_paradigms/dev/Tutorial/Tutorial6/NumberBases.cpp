#include <iostream>
#include <string>
using namespace std;

string toBinary(int number){
  if(number == 0){
    return "0";
  };
  string result = "";
  int counter = number;
  while(counter > 0){
    result = to_string(counter%2) + result;
    counter = counter / 2;
  };
  return result;
};

string toOctal(int number){
  if(number = 0){
    return "0";
  };
  string result = "";
  int counter = number;
  while(counter > 0){
    result = to_string(counter%8) + result;
    counter = counter / 8;
  };
  return result;
}


int main(){
  int input;
  cin >> input;
  cout << toOctal(input) << endl;
};
