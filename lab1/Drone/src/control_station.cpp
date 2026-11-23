
#include<iostream>
#include"../inc/control_staion.h"

void ControlStation::registerFeed(std::unique_ptr<Ifeed> fptr){

    feed_ptr=std::move(fptr);

    if(dynamic_cast<Camera*>(feed_ptr.get()) != nullptr)  // this is upcast from the base pointer that
    {
        std::cout<<"registration for the camera feed is OK \n";
    }

    if(dynamic_cast<Lidar*>(feed_ptr.get()) != nullptr)  //his row pointer saved in the uniqe_ptr
    {
        std::cout<<"registration for the lidar feed is OK \n";
    }

   if(dynamic_cast<Mic*>(feed_ptr.get()) != nullptr)
    {
        std::cout<<"registration for the mic feed is OK \n";
    }
}

void ControlStation::viewFeed(){

    if(!feed_ptr) {std::cout<<"null uniqe ptr \n";}
    if(auto camera=dynamic_cast<Camera*>(feed_ptr.get())  )
    {
        
        camera->cameraFeed();
    }

    if(auto lidar =dynamic_cast<Lidar*>(feed_ptr.get()) )
    {
        lidar->lidarFeed();
    }

   if(auto mic=dynamic_cast<Mic*>(feed_ptr.get())  )
    {
        mic->micFeed();
    }
}

void ControlStation::activateFeed(){
 
    if(!feed_ptr) {std::cout<<"null uniqe ptr \n";}

    feed_ptr->activate();
}

void ControlStation::deactivateFeed(){
    if(!feed_ptr) {std::cout<<"null uniqe ptr \n";}

    feed_ptr->deactivate();
}

int main (void)
{
   std::unique_ptr<Ifeed> lidar_ptr=std::make_unique<Lidar>();
    ControlStation con;

    con.registerFeed(std::move(lidar_ptr));
    con.viewFeed();
    con.activateFeed();
    con.deactivateFeed();

   

}