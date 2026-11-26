#ifndef LMD_H
#define LMD_H



#include<functional>


class LMD{

    private:

    double threshold;
    std::function<bool(double)> detection_rule;

    public: 
    LMD(double);
    std::function<bool(double)> rule_getter();

};

#endif // !1