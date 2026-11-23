#ifndef MIC_A_H
#define MIC_A_H
#include"./feed.h"

class Mic : public Ifeed{

    private:

    public:
    void activate() override;
    void deactivate() override;
    void micFeed();
};
#endif