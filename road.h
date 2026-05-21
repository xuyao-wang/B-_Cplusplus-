#pragma once
#include "planning_base.h"


//************道路*************/
class RoadBase
{
public:
    virtual ~RoadBase() = default;
    virtual void showRoad() = 0;//绘制道路

public:
    double Rwidth = 200;//车道宽度,或半�?
    double up_boundary = 0;//上边�?
    double down_boundary = 0;//下边�?
    double left_boundary = 0;//左边�?
    double right_boundary = 0;//右边�?
};

/*************一般道�?***************/
class RoadNormal:public RoadBase//一般道�?
{
public:
    RoadNormal(const double& r_width = 400);
    void showRoad() override;//绘制道路
};