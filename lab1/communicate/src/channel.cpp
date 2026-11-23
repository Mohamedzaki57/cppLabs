
#include "../inc/channel.h"
#include <iostream>


                                                        ///////////channel class confg
channel::channel() :readIndex{0}, writeIndex{0}, size{100}
{

    arr = new int[size];
}
channel::channel(int r, int w , int s) :readIndex{r}, writeIndex{0}, size{100}
{}

void* channel::operator new(std::size_t data)
{
    


}
void channel::write(int& var)
{

    writeIndex %= size;
    arr[writeIndex] = var;
    writeIndex++;
    std::cout<<"write from the  channel\n";
}

void channel::read(int & var)
{

    var =arr[readIndex] ;

    readIndex = (readIndex + 1) % size;
    std::cout<<"read from the  channel\n";
}


 channel::~channel()
{   delete[] arr;
}

                                                        
