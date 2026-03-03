#include <iostream>
using namespace std;

class Inventory
{
    int mat[2][2];

public:

    void input()
    {
        for(int i = 0; i < 2; i++)
        {
            for(int j = 0; j < 2; j++)
            {
                cin >> mat[i][j];
            }
        }
    }

    Inventory add(Inventory obj)
    {
        Inventory temp;

        for(int i = 0; i < 2; i++)
        {
            for(int j = 0; j < 2; j++)
            {
                temp.mat[i][j] = mat[i][j] + obj.mat[i][j];
            }
        }

        return temp;
    }

    void display()
    {
        for(int i = 0; i < 2; i++)
        {
            cout << "[ ";
            for(int j = 0; j < 2; j++)
            {
                cout << mat[i][j] << " ";
            }
            cout << "]" << endl;
        }
    }
};

int main()
{
    Inventory current, rewards, updated;

    cout << "Enter Current Inventory (2x2):\n";
    current.input();

    cout << "Enter Mission Rewards (2x2):\n";
    rewards.input();

    updated = current.add(rewards);

    cout << "\nUpdated Inventory:\n";
    updated.display();

    return 0;
}