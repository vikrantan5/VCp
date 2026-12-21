

#include <iostream>
#include <queue>
using namespace std;

int main()
{

    queue<int> q;

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);

    int n = q.size();

    while (n)
    {
        int temp = q.front();
        cout << temp;
        q.pop();
        q.push(temp);
        n--;
    }
}