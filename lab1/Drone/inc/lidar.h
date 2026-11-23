#ifndef LIDAR_H
#define LIDAR_H
#include"./feed.h"

class Lidar : public Ifeed{

    private:

    public:
    void activate() override;
    void deactivate() override;
    void lidarFeed();
};
#endif