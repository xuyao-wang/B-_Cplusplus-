#include "scene_base.h"

void SceneBase::showScene()
{
    BeginBatchDraw();
    cleardevice();

    road0->showRoad();
    car0->showCar(BLACK);

    if (SHOWCIRCLE && car0->p_center)
    {
        car0->showCircle();
    }

    EndBatchDraw();
    delay(DELAYTIME);
}

void SceneBase::uniformStraight(const double& total_s)
{
    car0->updateStraightInfo();
    double s = 0.0;
    while (s < total_s)
    {
        s += fabs(car0->speed);
        car0->moveStraightStep();
        obsMoveStep();
        showScene();
    }
    car0->coutInfo();
}

void SceneBase::uniformAccBySpeed(const double& target_speed_y)
{
    while (car0->pmidr->y > 0.0)
    {
        car0->moveStraightStep();
        obsMoveStep();

        if (fabs(car0->speed_y - target_speed_y) > fabs(car0->a_y))
        {
            car0->speed_y += car0->a_y;
            car0->speed = car0->speed_y;
        }
        else
        {
            car0->speed_y = target_speed_y;
            car0->speed = target_speed_y;
            car0->a_y = 0.0;
            car0->a = 0.0;
            showScene();
            break;
        }

        showScene();
    }
    car0->coutInfo();
}

void SceneBase::uniformAccByDis(const double& dis, const double& target_speed_y)
{
    car0->updateStraightInfo();
    if (fabs(dis) < 1e-6)
    {
        return;
    }

    car0->a_y = (pow(car0->speed_y, 2) - pow(target_speed_y, 2)) / (2.0 * dis);
    car0->a = car0->a_y;
    cout << "a_y = " << car0->a_y << ", dis = " << dis << endl;

    uniformAccBySpeed(target_speed_y);
}

void SceneBase::uniformAccByTime(const double& target_speed, const double& target_time)
{
    double freq = target_time * 1000.0 / DELAYTIME;
    car0->a_y = (target_speed - car0->speed) / freq;
    car0->a = car0->a_y;
    cout << "a_y = " << car0->a_y << endl;

    uniformAccBySpeed(target_speed);
}