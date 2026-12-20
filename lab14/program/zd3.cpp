#include <iostream>
#include <tuple>
int main() {
    std::tuple<int, int, double, double> t = {1, 2, 3.5, 4.5};
    std::cout << std::get<0>(t);
    std::cout << std::get<1>(t);
    std::cout << std::get<2>(t);
    std::cout << std::get<3>(t);
    return 0;
}
