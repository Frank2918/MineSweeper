#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROW 9
#define COL 9

#define EASY_COUNTS 10

#define ROWS ROW+2
#define COLS COL+2


//≥ı ºªØ∆Â≈Ã
void InitBoard(char board[ROWS][COLS], int r, int c, char set);

//¥Ú”°∆Â≈Ã
void DisplayBoard(char board[ROWS][COLS], int r, int c);

//≤º÷√¿◊
void SetMine(char board[ROWS][COLS], int r, int c);

//≈≈¿◊
void FindMine(char mine[ROWS][COLS],char show[ROWS][COLS], int r, int c);