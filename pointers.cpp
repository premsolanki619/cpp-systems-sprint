#include <iostream>
int main (){
int x = 42;
int*ptr = &x;
std::cout << "x value: " << x <<"\n";
std::cout << "&x address: " << &x << "\n";
std::cout << "ptr stored address: " << ptr << "\n";
    std::cout << "*ptr dereferenced value: " << *ptr << "\n";

    *ptr = 99;
    std::cout << "x after *ptr = 99: " << x << "\n";

    return 0;
}
