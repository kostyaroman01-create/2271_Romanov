#include <iostream>
#include <string>

template <typename T, int N>
constexpr __attribute__((always_inline)) T ipow(T x) {
    if constexpr (N == 1)
        return x;
    else if constexpr (N % 2 == 0)
        return ipow<T, N / 2>(x * x);
    else
        return ipow<T, N / 2>(x * x) * x;
}

template <typename T>
constexpr inline T ipow(int N, T x) {
    if (N == 1)
        return x;
    else if (N % 2 == 0)
        return ipow(N / 2, x * x);
    else
        return ipow(N / 2, x * x) * x;
}

int main() {
    std::cout << "ipow<2, 10>(3) = " << ipow<int, 10>(3) << '\n';  
    std::cout << "ipow<3, 5>(2.0) = " << ipow<double, 5>(2.0) << '\n'; 

    int n = 7;
    int b = 2;
    std::cout << "ipow(n, b) = " << ipow(n, b) << '\n';      

    constexpr int c = ipow(4, 3);
    std::cout << "ipow(4, 3) = " << c << '\n';

    constexpr int d = ipow<int, 3>(5); // 125
    std::cout << "ipow<int,3>(5) = " << d << '\n';

    return 0;
}