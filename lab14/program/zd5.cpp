#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <tuple>
#include <algorithm>

int main() {
    std::ifstream in("input.txt");
    std::ofstream out("output.txt");

    int n;
    in >> n;
    in.ignore();

    std::vector<std::tuple<int, std::string, int, int>> cars;
    cars.reserve(n);

    for (int i = 0; i < n; ++i) {
        std::string brand;
        std::getline(in, brand);  

        int year, prob, chena;
        in >> year >> prob >> chena;  
        in.ignore();

        cars.push_back(std::tuple<int, std::string, int, int>(chena, brand, year, prob));
    }

    std::sort(cars.begin(), cars.end());

    out << n << "\n";
    for (const auto& car : cars) {
        out << std::get<1>(car) << "\n";
        out << std::get<2>(car) << " " << std::get<3>(car) << " " << std::get<0>(car) << "\n";
    }

    return 0;
}