#ifndef ICOMMBUS_H
#define ICOMMBUS_H

class IcommBus{

    private:
      
    public:

    virtual void send(int)=0;
    virtual ~IcommBus()=default;
};
#endif