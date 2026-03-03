include<iostream>
using namespace std

class student{
    string name;
    double marks;

    public:
    student(){
        name="rahul"
        marks=81,
    }
    student(string n,int m)
    {
        name=n
        marks=m;
}
void display()
{
    cout<<name;
    cout<<marks;
}};
int main(
    {
        student s1;
        student s2("ram", 85)
        s1 display();
        s2 display();
    }
)


