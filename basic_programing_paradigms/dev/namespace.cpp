#include <iostream>
namespace a{
  int add(int x, int y){
    return x + y;
  }
};

namespace b{
  int add(int x, int y){
    return x + y+1;
  }
};

int main(){
  std::cout << a::add(1,1) << std::endl;
  std::cout << b::add(1,1) << std::endl;
}
