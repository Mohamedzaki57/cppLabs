#ifndef SERVER
#define SERVER
#include"channel.h"

typedef enum{
    speed,
    temper,
    rpm,
    numOfchannels
}channelTypes;

class server{

    private:
    channel ch[numOfchannels];

    // channel *chs=new speed();
    // channel *chr=new rpm();
    // channel *cht=new temp();

    public:
    server()=default;
    void write(int channelID, int data);
    channel* connect(int channelID);
    ~server()=default;


};
#endif