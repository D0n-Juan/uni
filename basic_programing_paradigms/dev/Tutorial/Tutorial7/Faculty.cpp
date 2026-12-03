#include <iostream>
using namespcae std;

int Faculty(int a){
  if(a>0){
    res = a * (Faculty(a-1));
  }
  else return res;
}

int main(){
  cout << Faculty(5) << endl;
}
