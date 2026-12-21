#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int arr[3][4] = {{9, 4, 8, 4}, {6, 1, 1, 51}, {2, 2, 3, 6}};

    int maxSum = 0;
    int maxRow = -1;
    for (int i = 0; i < 3; i++)
    {
        int sum = 0;
        for (int j = 0; j < 4; j++)
        {
            sum += arr[i][j];
        }
        if (maxSum < sum)
        {
            maxSum = sum;
            maxRow = i;
        }
    }

    cout << maxRow;
}