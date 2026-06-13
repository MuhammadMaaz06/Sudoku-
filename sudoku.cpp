
#include "Qno4.h"
#include<iostream>
using namespace std;

int main()
{
	cout << "      --- Sudoku Game --- \n" << endl;

	int board[N][N];

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			board[i][j] = 0;
		}
	}

	printboard(board);
	cout << endl << endl;
	int result = solveSudoku(board);

	if (result == 1)
	{
		printboard(board);
	}
	else
	{
		cout << "Solution Does Not Exist! \n-1 " << endl;
	}
	return 0;
}
