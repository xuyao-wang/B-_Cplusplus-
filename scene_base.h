#pragma once
#include "car.h"
#include "road.h"

class SceneBase//场景基类
{
    public:
        virtual ~SceneBase() = default;//虚析构
        virtual void showScene();//展示场景，虚函数，子类如果不重写，就调用这里父类的函数
        virtual void obsMoveStep() {}//更新所有障碍物位置，虚函数，子类如果不重写，就调用这里父类的函数
        virtual bool planning_process() = 0;//整个过程，纯虚函数

        /***************直行 ***************/
        void uniformStraight(const double& total_s);//直行,行驶指定距离，total_s为正，为累计行驶距离
        void uniformAccBySpeed(const double& target_speed_y);//直行,匀加(减)速行驶,行驶指定距离
        void uniformAccByDis(const double& dis, const double& target_speed_y);//直行,匀加(减)速行驶,行驶指定距离时速度达到指定速度
        void uniformAccByTime(const double& target_speed, const double& target_time);//直行,匀加(减)速行驶,行驶指定时间时速度达到指定速度
    public:
        unique_ptr<RoadBase> road0;//道路父类指针
        unique_ptr<CarBase> car0;//车父类指针
        double speed_limit = -6;//道路速度限制,可正负
};
