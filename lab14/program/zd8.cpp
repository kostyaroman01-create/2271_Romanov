#include <iostream>
#include <vector>
#include <string>	

template <typename T>
class numerator {
private:
    int id;    
    T value;     

public:
    static int count; 

    numerator(const T& v) : id(count++), value(v) {}

    int getid() const { return id; }
    T getval() const { return value; }
};

template <typename T>
int numerator<T>::count = 0;

int main() {
    numerator x = 10, y = 20;
    std::cout << "x " << x.getid() << " " << x.getval() << std::endl;
    std::cout << "y " << y.getid() << " " << y.getval() << std::endl;

    std::vector<numerator<int>> v = {5, 4, 3, 2, 1};
    for (const auto& e : v)
        std::cout << "v: id=" << e.getid() << " val=" << e.getval() << std::endl;

    numerator<double> d = 3.14;
    numerator<std::string> s = std::string("hello");
    numerator<char> c = 'A';

    std::cout << "double:   id=" << d.getid() << " val=" << d.getval() << std::endl;
    std::cout << "string:   id=" << s.getid() << " val=" << s.getval() << std::endl;
    std::cout << "char:     id=" << c.getid() << " val=" << c.getval() << std::endl;

    numerator<int> z = 99;
    std::cout << "int z:    id=" << z.getid() << " val=" << z.getval() << std::endl;

    return 0;
}