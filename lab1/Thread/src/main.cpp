#include <thread>
#include <iostream>
#include<mutex>

void calb(void)
{
    std::cout << "brother ";
}

int global = 0;
int flag = 1;
std::mutex ll;
int main()
{

   
    std::thread pth([]() { for(int i=0 ;i<10000 ; i++){ ll.lock(); global++; flag++ ; ll.unlock(); } });
    
    std::thread thr2([]()  {for(int i=0 ;i<10000 ; i++){ll.lock(); global++; ll.unlock(); } });

    pth.join();
    thr2.join();
    std::cout<<flag<<std::endl;
    std::cout << global;
}