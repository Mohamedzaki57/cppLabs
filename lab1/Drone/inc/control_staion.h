#ifndef CONTROL_STATION_H
#define CONTROL_STATION_H
#include"./feed.h"
#include "./lidar.h"
#include "./camera_a.h"
#include "./mic_a.h"
#include<memory>
class ControlStation {

    private:
    std::unique_ptr<Ifeed>  feed_ptr;
    public:

    void registerFeed(std::unique_ptr<Ifeed>);
    void viewFeed();
    void activateFeed();
    void deactivateFeed();

};
#endif