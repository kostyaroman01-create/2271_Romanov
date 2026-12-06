#ifndef RATIONAL_HPP
#define RATIONAL_HPP

class rational {
private:
    long long nom;
    unsigned long long denom;

public:
    rational();                                   
    rational(long long value);                    
    rational(long long n, unsigned long long d);  
    rational(const rational& other);              

    void print() const;                           
};

#endif