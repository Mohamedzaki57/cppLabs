#ifndef ETHER_H
#define ETHER_H
#include "IcommBus.h"
class ETHER : public IcommBus{
    private:

    public:
    ETHER()=default;
    ETHER(const ETHER&)=default;
    void send(int) override;
    ~ETHER()=default;
};

#endif