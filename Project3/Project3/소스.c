#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MAX_ROW 20
#define MAX_COL 70

int board[MAX_ROW][MAX_COL];

/// Functions
int command(const char*);	// 명령을 읽어 메뉴 번호로 변환해주는 함수
void printMenu(); // 메뉴 출력 함수
void print(); // 그림판 출력 함수

void draw(); // 그리기 기능
void drawMenu(); // 그리기 기능의 세부 메뉴
void lineMenu(); // 선 그리기 기능의 세부 메뉴
void swap(int*, int*); // 좌표 교환 함수
void erase(); // 지우기 기능
void cls(); // 새 화면 기능

int main()
{
	char userCommand[10]; // 사용자로부터 입력받은 메뉴 번호 혹은 command

	while (1) // 무한 루프
	{
		print(); // 현재 그림판 출력
		printMenu(); // 메뉴 출력
		scanf("%s", userCommand); // 메뉴 입력받음

		int commandConversion = command(userCommand); // 메뉴 변환과정 한 번 거침

		if (!strcmp(userCommand, "1") || commandConversion == 1) // 1번을 선택하거나 draw를 입력하는 경우
		{
			draw();
		}
		else if (!strcmp(userCommand, "2") || commandConversion == 2) // 2번을 선택하거나 erase를 입력하는 경우
		{
			erase();
		}
		else if (!strcmp(userCommand, "3") || commandConversion == 3) // 3번을 선택하거나 cls를 입력하는 경우
		{
			cls();
		}
		else if (!strcmp(userCommand, "4") || commandConversion == 4) // 4번을 선택하거나 exit을 입력하는 경우
		{
			printf("프로그램을 종료합니다.\n");
			break;
		}
	}
	return 0;
}

void printMenu()
{
	printf("*****************\n");
	printf("1. 그리기 (draw)\n");
	printf("2. 지우기 (erase)\n");
	printf("3. 새 화면 (cls)\n");
	printf("4. 종료 (exit)\n");
	printf("*****************\n");
	printf(" >> ");
}

void drawMenu()
{
	printf("***********************\n");
	printf(" 1. 점   2. 선   3. 면\n");
	printf("***********************\n");
	printf(" >> ");
}

void lineMenu()
{
	printf("*******************************\n");
	printf(" 1. 가로   2. 세로   3. 대각선\n");
	printf("*******************************\n");
	printf(" >> ");
}

void swap(int* a, int* b) // 두 값을 서로 바꿔주는 함수
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

void draw()
{
	int selection;

	drawMenu();
	scanf("%d", &selection);

	if (selection == 1) // 점 그리기 메뉴
	{
		int x, y;
		printf("(x, y) 좌표를 입력하세요 : ");
		scanf("%d %d", &x, &y);
		x--; // 좌표 조정
		y--;

		if (x < 0 || y < 0 || x >= MAX_ROW || y >= MAX_COL) // 예외 처리
		{
			printf("잘못된 좌표를 입력하였습니다.\n");
			printf("그리기 메뉴를 종료합니다.\n");
			return;
		}

		char shape;
		printf("어떤 모양으로 채우실건가요 : ");
		scanf(" %c", &shape);

		board[x][y] = shape; // 해당 좌표의 모양을 입력받은 모양으로 지정해줌
	}
	else if (selection == 2) // 선 그리기 메뉴
	{
		int lineSelection;

		lineMenu();
		scanf("%d", &lineSelection);

		if (lineSelection == 1) // 가로 선 그리기 (항상 왼쪽에서 오른쪽 방향으로)
		{
			int len, startCol, startRow;
			printf("길이를 입력해주세요 : ");
			scanf("%d", &len);

			printf("시작 점을 입력해주세요 : ");
			scanf("%d %d", &startRow, &startCol);
			startRow--;
			startCol--;

			if (startRow < 0 || startCol < 0 || startRow >= MAX_ROW || startCol >= MAX_COL) // 예외 처리
			{
				printf("잘못된 좌표를 입력하였습니다.\n");
				printf("그리기 메뉴를 종료합니다.\n");
				return;
			}

			if (startCol + len >= MAX_ROW) // 예외 처리 2
			{
				printf("그림판의 크기를 초과하여 그릴 수 없습니다.\n");
				printf("그리기 메뉴를 종료합니다.\n\n");
				return;
			}

			char shape;
			printf("어떤 모양으로 채우실건가요 : ");
			scanf(" %c", &shape);

			for (int i = startCol; i < startCol + len; i++) // 시작 점으로부터 가로로 길이만큼
			{
				board[startRow][i] = shape; // 모양 변경
			}
		}
		else if (lineSelection == 2) // 세로 선 그리기 (위에서 아래로)
		{
			int len, startCol, startRow;
			printf("길이를 입력해주세요 : ");
			scanf("%d", &len);

			printf("시작 점을 입력해주세요 : ");
			scanf("%d %d", &startRow, &startCol);
			startRow--;
			startCol--;

			if (startRow < 0 || startCol < 0 || startRow >= MAX_ROW || startCol >= MAX_COL) // 예외 처리
			{
				printf("잘못된 좌표를 입력하였습니다.\n");
				printf("그리기 메뉴를 종료합니다.\n");
				return;
			}

			if (startRow + len >= MAX_ROW) // 예외 처리 2
			{
				printf("그림판의 크기를 초과하여 그릴 수 없습니다.\n");
				printf("그리기 메뉴를 종료합니다.\n\n");
				return;
			}

			char shape;
			printf("어떤 모양으로 채우실건가요 : ");
			scanf(" %c", &shape);

			for (int i = startRow; i < startRow + len; i++) // 시작점으로부터 세로로 길이만큼
			{
				board[i][startCol] = shape; // 모양 변경
			}
		}
		else if (lineSelection == 3) // 면 그리기 메뉴
		{
			int len, startCol, startRow;
			printf("길이를 입력해주세요 : ");
			scanf("%d", &len);

			printf("시작 점을 입력해주세요 : ");
			scanf("%d %d", &startRow, &startCol);
			startRow--;
			startCol--;

			if (startRow < 0 || startCol < 0 || startRow >= MAX_ROW || startCol >= MAX_COL) // 예외 처리
			{
				printf("잘못된 좌표를 입력하였습니다.\n");
				printf("그리기 메뉴를 종료합니다.\n");
				return;
			}

			if (startRow + len >= MAX_ROW || startCol + len >= MAX_COL) // 예외 처리 2
			{
				printf("그림판의 크기를 초과하여 그릴 수 없습니다.\n");
				printf("그리기 메뉴를 종료합니다.\n\n");
				return;
			}

			char shape;
			printf("어떤 모양으로 채우실건가요 : ");
			scanf(" %c", &shape);

			// 대각선으로 모양 변경 항상 오른쪽 한 칸, 아래쪽 한 칸 이동함
			for (int i = startRow; i < startRow + len; i++)
			{
				for (int j = startCol; j < startCol + len; j++)
				{
					if (i == j)
						board[i][j] = shape;
				}
			}
		}
	}
	else if (selection == 3) // 면 그리기 메뉴
	{
		int startCol, startRow, endCol, endRow;
		printf("시작점을 입력하세요 : ");
		scanf("%d %d", &startRow, &startCol);

		printf("끝점을 입력하세요 : ");
		scanf("%d %d", &endRow, &endCol);

		startRow--;
		startCol--;
		endRow--;
		endCol--;

		if (startRow < 0 || startCol < 0 || startRow >= MAX_ROW || startCol >= MAX_COL || endRow < 0 || endCol < 0 || endRow >= MAX_ROW || endCol >= MAX_COL) // 예외 처리
		{
			printf("잘못된 좌표를 입력하였습니다.\n");
			printf("그리기 메뉴를 종료합니다.\n");
			return;
		}

		if (startRow > endRow)
			swap(&startRow, &endRow);
		if (startCol > endCol)
			swap(&startCol, &endCol);

		char shape;
		printf("어떤 모양으로 채우실건가요 : ");
		scanf(" %c", &shape);

		for (int i = startRow; i <= endRow; i++)
		{
			for (int j = startCol; j <= endCol; j++)
			{
				board[i][j] = shape;
			}
		}
	}
}

void erase() // 항상 면 단위로 지움
{
	int startCol, startRow, endCol, endRow;
	printf("시작점을 입력하세요 : ");
	scanf("%d %d", &startRow, &startCol);

	printf("끝점을 입력하세요 : ");
	scanf("%d %d", &endRow, &endCol);

	startRow--;
	startCol--;
	endRow--;
	endCol--;

	if (startRow < 0 || startCol < 0 || startRow >= MAX_ROW || startCol >= MAX_COL || endRow < 0 || endCol < 0 || endRow >= MAX_ROW || endCol >= MAX_COL) // 예외 처리
	{
		printf("잘못된 좌표를 입력하였습니다.\n");
		printf("그리기 메뉴를 종료합니다.\n");
		return;
	}

	if (startRow > endRow)
		swap(&startRow, &endRow);
	if (startCol > endCol)
		swap(&startCol, &endCol);

	for (int i = startRow; i <= endRow; i++)
	{
		for (int j = startCol; j <= endCol; j++)
		{
			board[i][j] = 0;
		}
	}
}

void print()
{
	printf("**");
	for (int i = 0; i < 7; i++)
	{
		for (int j = 1; j <= 10; j++)
		{
			if (j == 10)
			{
				printf("0");
			}
			else
			{
				printf("%d", j);
			}
		}
	}

	printf("\n************************************************************************\n");

	for (int i = 0; i < MAX_ROW; i++)
	{
		printf("%02d", i + 1);
		for (int j = 0; j < MAX_COL; j++)
		{
			if (board[i][j] == 0)
			{
				printf("_");
			}
			else
			{
				printf("%c", board[i][j]);
			}
		}
		printf("\n");
	}
	printf("\n");
}

int command(const char* command)
{
	if (!strcmp(command, "draw"))
	{
		return 1;
	}
	else if (!strcmp(command, "erase"))
	{
		return 2;
	}
	else if (!strcmp(command, "cls"))
	{
		return 3;
	}
	else if (!strcmp(command, "exit"))
	{
		return 4;
	}
}

void cls()
{
	for (int i = 0; i < MAX_ROW; i++)
	{
		for (int j = 0; j < MAX_COL; j++)
		{
			// 그림판의 모든 영역을 0으로 만들어줌
			board[i][j] = 0;
		}
	}
}