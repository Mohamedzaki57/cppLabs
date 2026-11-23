#ifndef CAMERA_A_H
#define CAMERA_A_H
#include"./feed.h"

class Camera : public Ifeed{

    private:

    public:
    void activate() override;
    void deactivate() override;
    void cameraFeed();
};
#endif