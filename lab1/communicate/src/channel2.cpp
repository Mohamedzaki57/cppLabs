/*
#include "../inc/channel.h"
#include <iostream>

                                                        ///////////channel class confg
channel::channel() :readIndex{0}, writeIndex{0}, size{100}
{

    arr = new std::variant<int,float,double>[size];
}
channel::channel(int r, int w , int s) :readIndex{r}, writeIndex{0}, size{100}
{}


 channel::~channel()
{   delete[] arr;
}

                                                         ///////////speed class confg
speed::speed() : channel::channel(0,0,100)
{

}
void speed::write(std::variant<int, float,double> & var)
{

    writeIndex %= size;
    arr[writeIndex] = std::get<int>(var);
    writeIndex++;

    std::cout<<"write from the speed channel\n";
}

void speed::read(std::variant<int, float,double> & var)
{

    std::get<int>(var) = arr[readIndex];

    readIndex = (readIndex + 1) % size;

    std::cout<<"read from the speed channel\n";
}

speed::~speed()
{
    delete[] arr;
}

                                                        ///////////rpm class confg
rpm::rpm() :  channel::channel(0,0,100)          
{


}
void rpm::write(std::variant<int, float,double> & var)
{

    writeIndex %= size;
    arr[writeIndex] = std::get<float>(var);
    writeIndex++;
    std::cout<<"write from the rpm channel\n";
}

void rpm::read(std::variant<int, float,double> & var)
{

     std::get<float>(var) = arr[readIndex];

    readIndex = (readIndex + 1) % size;
    std::cout<<"read from the rpm channel\n";
}

rpm::~rpm()
{
    delete[] arr;
}


                                                        ///////////temp class confg
temp::temp() :  channel::channel(0,0,100)
{

}
void temp::write(std::variant<int, float,double> & var)
{

    writeIndex %= size;
    arr[writeIndex] = std::get<double>(var);
    writeIndex++;
    std::cout<<"write from the temp channel\n";
}

void temp::read(std::variant<int, float,double> & var)
{

    std::get<double>(var) =arr[readIndex] ;

    readIndex = (readIndex + 1) % size;
    std::cout<<"read from the temp channel\n";
}

temp::~temp()
{
    delete[] arr;
}
    */