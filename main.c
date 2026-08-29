#define _CRT_SECURE_NO_WARNINGS

#include "game.h"

static void menu() {
	printf("=======扫雷游戏=======\n");
	printf("====== 1.play =======\n");
	printf("====== 0.exit =======\n");
	printf("=====================\n");
}

void game();

int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));

	do 
	{
		menu();
		printf("请选择：");
		scanf("%d", &input);

		switch(input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("选择错误，重新选择\n");
		}
	} while (input);

	return 0;
}


void game()
{

	char mine[ROWS][COLS];	//存放雷的信息
	char show[ROWS][COLS];	//排查雷的信息

	//初始化棋盘
	InitBoard(mine, ROWS, COLS, '0');
	InitBoard(show, ROWS, COLS, '*');

	//打印棋盘
	DisplayBoard(show, ROW, COL);
	

	//布置雷
	SetMine(mine, ROW, COL);

	DisplayBoard(mine, ROW, COL);

	//排雷
	FindMine(mine, show, ROW, COL);

}