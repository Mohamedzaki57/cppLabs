#ifndef SPI_H
#define SPI_H
#include "IcommBus.h"
class SPI : public IcommBus{
    private:

    public:
    void send(int) override;
};

#endif