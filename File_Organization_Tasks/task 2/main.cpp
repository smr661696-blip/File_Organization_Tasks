#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string fruit;
    ifstream x("fruit.txt");
    while (getline(x, fruit))
        cout << fruit << endl;
    x.close();

    ofstream y("fruit.txt", ios::app);
    y << "Fresh Fruits" << endl;
    y.close();

    return 0;
}
