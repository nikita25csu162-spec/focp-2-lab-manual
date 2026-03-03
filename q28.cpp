#include<iostream>
using namespace std;

class Table
{
    string material;
    int price, legs;

public:

    
    Table()
    {
        material = "Wood";
        price = 5000;
        legs = 4;
    }

    
    Table(string m, int p)
    {
        material = m;
        price = p;
        legs = 4;
    }

    
    Table(string m, int p, int l)
    {
        material = m;
        price = p;
        legs = l;
    }

    void show()
    {
        cout<<"Material: "<<material<<endl;
        cout<<"Price: "<<price<<endl;
        cout<<"Legs: "<<legs<<endl;
        cout<<"----------------"<<endl;
    }
};

int main()
{
    Table t1;
    Table t2("Steel",7000);
    Table t3("Glass",10000,3);

    t1.show();
    t2.show();
    t3.show();

    return 0;
}