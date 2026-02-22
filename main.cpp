#include <iostream>

using namespace std;

int main()
{
    bool board[5][5];
    int pos_1[2];
    for (int i = 0; i < 5; i++)
    {
        cin >> board[i][0] >> board[i][1] >> board[i][2] >> board[i][3] >> board[i][4];
        if (board[i][0] == 1)
        {
            pos_1[0] = i;
            pos_1[1] = 0;
        }
        else if (board[i][1] == 1)
        {
            pos_1[0] = i;
            pos_1[1] = 1;
        }
        else if (board[i][2] == 1)
        {
            pos_1[0] = i;
            pos_1[1] = 2;
        }
        else if (board[i][3] == 1)
        {
            pos_1[0] = i;
            pos_1[1] = 3;
        }
        else if (board[i][4] == 1)
        {
            pos_1[0] = i;
            pos_1[1] = 4;
        }
    }
    int distance = abs(pos_1[0] - 2) + abs(pos_1[1] - 2);
    cout << distance << endl;

    return 0;
}