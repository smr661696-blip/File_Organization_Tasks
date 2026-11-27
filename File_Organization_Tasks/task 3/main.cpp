#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream x("welcome.txt");
    x << "Hello Everybody";
    x.seekp(11,ios::beg);
    x << "one ";
    x.close();
    return 0;
}
