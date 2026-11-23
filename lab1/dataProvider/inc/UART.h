#ifndef UART_H
#define UART_H

#include "IcommBus.h"
class UART : public IcommBus{
    private:

    public:
    void send(int) override;
};

#endif