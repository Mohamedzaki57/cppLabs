#include"./LMD.h"
#include<cmath>
#include<algorithm>
#include<iostream>

LMD::LMD(double data):threshold{data} ,detection_rule{[data](double dis){ return data < std::abs(dis);}}
{
    

}


std::function<bool(double)> LMD::rule_getter(){

    return detection_rule;
}


int main(void)
{

   LMD ll(0.5);

   std::vector<double> vec{0.1,0.2,0.4,0.6,0.3,-0.7,-0.1,-0.2,-0.9,-1.0};

   int count= std::count_if(vec.begin(),vec.end(),ll.rule_getter());


   std::cout<<count << std::endl;
}