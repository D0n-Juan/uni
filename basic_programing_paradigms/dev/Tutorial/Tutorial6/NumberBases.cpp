#include <iostream>
#include <string>
using namespace std;

string toBinary(int number){
  if(number == 0){
    return "0";
  }
  string result = "";
  int counter = number;
  while(counter > 0){
    result = to_string(counter%2) + result;
    counter = counter / 2;
  }
  return result;
}

string toOctal(int number){
  if(number == 0){
    return "0";
  }
  string result = "";
  int counter = number;
  while(counter > 0){
    result = to_string(counter%8) + result;
    counter = counter / 8;
  }
  return result;
}

string toHexa(int number){
  if(number == 0){
    return "0";
  }
  string result = "";
  int counter = number;
  string hexas = "ABCDEF";
  while(counter > 0){
    int subresult = counter%16;
    if(subresult >= 10){
      result = hexas[subresult-10] + result;
    }
    else{
      result = to_string(subresult) + result;
    }
    counter = counter/16;
  }
  return result;
}

string toBase(int base, int number){
  if(number == 0){return "0";}
  int counter = number;
  string result = "";
  string bases = "ABCDEFGHIGKLNOPQRSTUVWXYZ"; //this is up to base 35
  while(counter > 0){
    int subresult = counter % base;
    if(subresult >= 10){
      result = bases[subresult-10] + result;
    }
    else{
      result = to_string(subresult) + result;
    }
    counter = counter / base;
  }

  return result;
}
int main(){
  int input;
  cin >> input;
  cout << toBase(24,input) << endl;
}
