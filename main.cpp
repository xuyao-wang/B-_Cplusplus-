#include "main.h"

bool process(const int& type)//总过程
{
	switch (type)
	{
	case PlanType::StraightStopObsType:
		{
			unique_ptr<SceneBase> plan_obj = make_unique<StraightStopObs>();
			return plan_obj->planning_process();
		}
	case PlanType::StraightStationType:
		{
			StraightStation straight_station;
			return straight_station.planning_process();
		}
	case PlanType::StraightFollowType:
		{
			StraightFollow straight_follow;
			return straight_follow.planning_process();
		}
	default:
		break;
	}
	cout << "没有这个类型的场景！" << endl;
	return false;
}

int main()
{
	initgraph(SWIDTH, SWIDTH, EW_SHOWCONSOLE);//图形窗口
	setbkcolor(WHITE);//背景颜色
	cleardevice();

	if(process(PlanType::StraightStopObsType))
	{
		cout << "完成" << endl;
	}

	system("pause");
	closegraph();
	return 0;
}
