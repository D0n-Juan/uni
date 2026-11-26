#include <iostream>
using namespace std;

int main(){
  int cardinality;
  string output;
  cout << "> ";
  cin >> cardinality;
  if(cardinality < 10){
    output = "your number was smaller then 10";
  }
  else{
    if(cardinality >= 10){
    output = "your number was 10 or larger";
    }

    else{
      output = "your number was not a number...";
      cout << cardinality;
    }
  }
  cout << output <<endl;
}
