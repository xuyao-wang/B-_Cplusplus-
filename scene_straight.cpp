#include "scene_straight.h"

/*********** stop before obstacle ************/
StraightStopObs::StraightStopObs()
{
    road0 = make_unique<RoadNormal>();
    cone0 = make_unique<Cone>(SWIDTH / 2.0, SWIDTH / 4.0, 50.0);

    car0 = make_unique<CarNormal>(SWIDTH / 2.0, SHEIGHT - 100.0, 0.0);
    car0->speed = -5.0;
    car0->updateStraightInfo();

    car0->coutInfo();
    showScene();
    system("pause");
}

void StraightStopObs::showScene()
{
    BeginBatchDraw();
    cleardevice();

    road0->showRoad();
    cone0->showCone();
    car0->showCar(BLACK);

    EndBatchDraw();
    delay(DELAYTIME);
}

bool StraightStopObs::planning_process()
{
    double stopline = cone0->p_center->y + cone0->r + stop_dis;
    uniformAccByDis(car0->pmidf->y - stopline, 0.0);
    return true;
}

/*********** stop at station ************/
StraightStation::StraightStation()
{
    road0 = make_unique<RoadNormal>();
    station = make_unique<Point>(SWIDTH / 2.0, SWIDTH / 4.0);
    car0 = make_unique<CarNormal>(SWIDTH / 2.0, SHEIGHT - 100.0, 0.0);
    car0->speed = -5.0;
    car0->updateStraightInfo();
}

void StraightStation::showScene()
{
    SceneBase::showScene();
}

bool StraightStation::planning_process()
{
    uniformStraight(200.0);
    return true;
}

/*********** follow car ************/
StraightFollow::StraightFollow()
{
    road0 = make_unique<RoadNormal>();
    car0 = make_unique<CarNormal>(SWIDTH / 2.0, SHEIGHT - 100.0, 0.0);
    carObs = make_unique<CarNormal>(SWIDTH / 2.0, SWIDTH / 2.0, 0.0);
    car0->speed = -5.0;
    car0->updateStraightInfo();
}

void StraightFollow::showScene()
{
    BeginBatchDraw();
    cleardevice();

    road0->showRoad();
    carObs->showCar(BLUE);
    car0->showCar(BLACK);

    EndBatchDraw();
    delay(DELAYTIME);
}

bool StraightFollow::planning_process()
{
    uniformStraight(200.0);
    return true;
}