#include <iostream>

int foo() {
    int* x = new int[100010001];
    return x[100010000];
}
int main() {
    std::cout << foo();
    return 0;
}