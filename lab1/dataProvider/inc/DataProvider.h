#ifndef DATAPROVIDER_H
#define DATAPROVIDER_H
#include "SPI.h"
#include "ETHER.h"
#include"UART.h"

#include <vector>

class DataProvider{

    private:
    std::vector<IcommBus*> vBus;

    public:
    DataProvider()=default;
    DataProvider(const DataProvider&)=default;
    void registerprov(IcommBus *);
    void broadCast(int);
    ~DataProvider()=default;
};

#endif