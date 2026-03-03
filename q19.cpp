#include <iostream>
using namespace std;

class volumefigure {

public:
    float volume(float radius, float height) {
        return (3.14 * radius * radius * height);   // 
    int volume(int side) {
        return side * side * side;
    }

    int volume(int length, int breadth, int height) {
        return (length * breadth * height);
    }
};

int main()
{
    float vol_cone;
    int vol_cube;
    int vol_cuboid;

    volumefigure ob;

    vol_cone = ob.volume(7.5, 4.9);
    vol_cube = ob.volume(9);
    vol_cuboid = ob.volume(5, 7, 6);

    cout << "Volume of cone is: " << vol_cone << endl;
    cout << "Volume of cube is: " << vol_cube << endl;
    cout << "Volume of cuboid is: " << vol_cuboid << endl;

    return 0;
}