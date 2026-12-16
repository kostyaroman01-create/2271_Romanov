#include <iostream>
#include <vector>
#include <string>

template <typename T, typename P>
std::vector<T> filter(const std::vector<T> &v,const P pred){
    std::vector<T> res;
    for(auto x:v){
        if(pred(x)){
          res.push_back(x);
        } 
    } 
    return res;
}



bool odd(int x){
     return x%2==1;
}

int main() {
    auto v= filter(std::vector({-1,4,9,13,-8,-5,7,6,11}),[](int x){ return x>0;});
    for(auto x:v){
       std::cout<<x<<" ";
    }                                               
    std::cout<<std::endl;
    auto w=filter(v,odd);
    for(auto x:w){
       std::cout<<x<<" ";
    }
    std::cout<<std::endl; 
    auto t= filter(std::vector<std::string>({"hello","world","goodbye","home"}),[](std::string x){ return x.size() <=5;});
    for(auto x:t){
       std::cout<<x<<" ";
    }                                                         
    return 0;
}
