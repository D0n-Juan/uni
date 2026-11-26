#include <iostream>
using namespace std;

namespace myOwnNameSpace{
  int add(int a,int b){
    return a+b;
  }
};
int greaterNumber(int a, int b){
  if(a>b){
    return a;
  }
  else{
    return b;
  }
}
int main(){
  cout << greaterNumber(5,8) <<endl;
  cout << "Testing myOwnNameSpace" << myOwnNameSpace::add(5,8) <<endl;
}

