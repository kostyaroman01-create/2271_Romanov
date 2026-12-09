#include <iostream>
#include "extbox.hpp"
int main(){
    box a(10,8,5);
    extbox b(10,8,5,2);
    box *x=new box(10,8,5);
    extbox *y=new extbox(10,8,5,2);
    std::cout<<"&a= "<<&a<<std::endl;
    a.addr();
    std::cout<<"&b= "<<&b<<std::endl; 
    b.addr();
    std::cout<<"&x= "<< x <<std::endl;
    x->addr();
    std::cout<<"&y= "<< y <<std::endl;
    y->addr();
    delete x;
    delete y;
    return 0;
}
