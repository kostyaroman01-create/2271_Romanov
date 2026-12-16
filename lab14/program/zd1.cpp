#include <iostream>
#include <string>

template <typename T>
T _abs(T x) {
    if (x < 0) {
        return -x;
    } else {
        return x;
    }
}
template <typename T>
T _min(T x, T y) {
    return std::min(x,y);
}
template <typename T>
int _sign(T x) {
    if (x < T()) {
        return -1;
    } else if(x>T()){
        return 1;
    } else{
        return 0;
    }
}

int main() {
    int x = -1;
    double y = -2.5;
    std::string s1 = "Hello world";
    std::string s2 = "goodbye world";
    std::cout<< "abs(x) " << _abs(x)<<std::endl;
    std::cout<< "abs(y) " << _abs(y)<<std::endl;
    //std::cout<< "abs(s1) " << _abs(s1)<<std::endl;
    //строка не реализованна

    std::cout<< "min(x, -8)= " << _min(x, -8)<<std::endl;
    std::cout<< "min(y, 2.5)= " << _min(y, 2.5)<<std::endl;
    std::cout<< "min(s1, -8)= " << _min(s1, s2)<<std::endl;
   //std::cout<< "min(x,y)= " << _min(x,y)<<std::endl;
   //в нашей реализацией типы параметров должны совпадать

    std::cout<< "sign(x)= " << _sign(x)<<std::endl;
    std::cout<< "sign(y)= " << _sign(y)<<std::endl; 
    std::cout<< "sign(s1)= " << _sign(s1)<<std::endl;
    std::cout<< "sign(\"\")= " << _sign(std::string(""))<<std::endl;
    return 0;
}
