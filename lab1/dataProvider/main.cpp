
#include<iostream>

#include"./inc/DataProvider.h"


int main(){

    DataProvider PRO;
    SPI S;
    UART U;
    ETHER E;
    PRO.registerprov(&S);
    PRO.registerprov(&U);
    PRO.registerprov(&E);

    PRO.broadCast(5);
    

}