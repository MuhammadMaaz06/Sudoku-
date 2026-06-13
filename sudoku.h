#pragma once

#include<iostream>
using namespace std;

#define N 9

void printboard(int board[N][N])
{
	for (int i = 0; i < N; i++)
	{
		if (i % 3 == 0 && i != 0)
		{
			cout << "------+-------+------" << endl;
		}

		for (int j = 0; j < N; j++)
		{
			if (j % 3 == 0 && j != 0)
			{
				cout << "| ";
			}
			cout << board[i][j] << " ";
		}
		cout << endl;
	}
}

bool safe(int board[N][N], int row, int col, int dig)
{
	for (int i = 0; i < N; i++)
	{
		if (board[row][i] == dig)
		{
			return false;
		}
	}

	for (int i = 0; i < N; i++)
	{
		if (board[i][col] == dig)
		{
			return false;
		}
	}

	int startrow = (row / 3) * 3;
	int startcol = (col / 3) * 3;

	for (int i = startrow; i < startrow + 3; i++)
	{
		for (int j = startcol; j < startcol + 3; j++)
		{
			if (board[i][j] == dig)
			{
				return false;
			}
		}
	}
	return true;
}

int solveSudoku(int grid[9][9])
{
	int original[N][N];
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			original[i][j] = grid[i][j];
		}
	}

	int row = 0;
	int col = 0;

	while (row < N)
	{
		if (original[row][col] != 0)
		{
			col++;
			if (col == N)
			{
				col = 0;
				row++;
			}
			continue;
		}

		bool place = false;
		for (int num = grid[row][col] + 1; num <= N; num++)
		{
			if (safe(grid, row, col, num))
			{
				grid[row][col] = num;
				place = true;
				break;
			}

		}

		if (place)
		{
			col++;
			if (col == N)
			{
				col = 0;
				row++;
			}
		}
		else
		{
			grid[row][col] = 0;

			do
			{
				col--;
				if (col < 0)
				{
					col = N - 1;
					row--;
				}
				if (row < 0)
				{
					return false;
				}
			} while (original[row][col] != 0);
		}
	}
	return 1;
}
