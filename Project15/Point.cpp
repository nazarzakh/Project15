#include <iostream>
using namespace std;

class Point
{
    int x, y;

public:
    Point() : x(0), y(0) {}

    Point(int a, int b)
    {
        if (a < 0 || b < 0)
            throw "A < 0 || B < 0";

        x = a;
        y = b;
    }
    void SetX(int a)
    {
        if (a < 0)
            throw - 1;

        x = a;
    }

    void SetY(int b)
    {
        if (b < 0)
            throw - 1;

        y = b;
    }

    int GetX() const { return x; }
    int GetY() const { return y; }
};

int main()
{
    try
    {
        Point obj1(1, 2);
        Point obj2(10, 4);

        obj1.SetX(5);
        obj2.SetY(-2);

        cout << "After throw\n";
    }
    catch (const char* str)
    {
        cout << "Catch exception (char*) -> " << str << endl;
    }
    catch (int a)
    {
        cout << "Catch exception int -> " << a << endl;
    }
    catch (...)
    {
        cout << "Catch unknown exception\n";
    }

    return 0;
}