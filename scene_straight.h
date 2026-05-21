#pragma once
#include "scene_base.h"
#include "traffic.h"

class StraightStopObs : public SceneBase
{
public:
    StraightStopObs();
    void showScene() override;
    bool planning_process() override;

public:
    unique_ptr<Cone> cone0;
    double stop_dis = 50.0;
};

class StraightStation : public SceneBase
{
public:
    StraightStation();
    void showScene() override;
    bool planning_process() override;

public:
    unique_ptr<Point> station;
    int stop_time = 3;
};

class StraightFollow : public SceneBase
{
public:
    StraightFollow();
    void showScene() override;
    bool planning_process() override;

public:
    unique_ptr<CarNormal> carObs;
    double safe_dis = 120.0;
};