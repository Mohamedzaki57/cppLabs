#include<iostream>
#include<vector>
#include"../inc/DataProvider.h"


void DataProvider::registerprov(IcommBus* i){
    vBus.emplace_back(i);
}

void DataProvider::broadCast(int d){

    for(int i=0; i<vBus.size();i++)
    {
        vBus.at(i)->send( d);
    }
}