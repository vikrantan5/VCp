#include <iostream>

using namespace std;

int main()
{

    int arr[4][5] = {{6, 0, 9, 2, 3}, {5, 2, 6, 0, 9}, {8, 4, 8, 1, 7}, {4, 1, 7, 3, 5}};

    int k = 0;
    while (k<4)
    {
        if (k % 2 == 0)
        {
            for (int i = 0; i < 5; i++)
            {
                cout << arr[k][i]<<" ";
            }
            k++;
        }
        else
        {
            for (int i = 4; i >= 0; i--)
            {
                cout << arr[k][i]<<" ";
            }
            k++;
        }
    }
}