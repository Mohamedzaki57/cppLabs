#ifndef CHANNEL_H
#define CHANNEL_H
/*
#include <variant>
class channel{

    protected:
    std::variant<int, float,double>   *arr;
    int writeIndex;
    int readIndex;
    int size ;
  

    public:
    channel();
    channel(int , int ,int );
    static void* operator new[](size_t t);
    
     virtual void write(std::variant<int, float,double> & var)=0;
     virtual void read(std::variant<int, float,double> & var)=0;
     virtual ~channel();

};

class speed : public channel{

  
    public :
      speed();
     void write(std::variant<int, float,double> & var);
     void read(std::variant<int, float,double> & var);
     ~speed();

};

class rpm : public channel {

    
  
    public :
      rpm();
     void write(std::variant<int, float,double> & var);
     void read(std::variant<int, float,double> & var);
     ~rpm();

};
class temp : public channel {
  

    public :
      temp();
     void write(std::variant<int, float,double> & var);
     void read(std::variant<int, float,double> & var);
     ~temp();

};
*/
#endif