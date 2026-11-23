#ifndef CHANNEL_H
#define CHANNEL_H
#include <variant>
#include <complex>
#include <vector>
#include<utility>
class channel{

    protected:
    // std::variant<int, float,double>  
    int *arr;
    int writeIndex;
    int readIndex;
    int size ;
    static char c[1000];
     std::pair<int,int> *vir;
    std::vector<std::pair<int,int>> vec;
  
  

    public:
    channel();
    channel(int , int ,int );
     void* operator new[](std::size_t);
     void* operator new(std::size_t);
    
      void write(int & var);
      void read(int &var);
      ~channel();

};



#endif