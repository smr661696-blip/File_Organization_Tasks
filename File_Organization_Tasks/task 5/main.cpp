#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream x("students.txt", ios::app);
    char name[20];
    int id;
    float grade;
    char ans;
    do
    {
      cout << "enter student name: ";
      cin.getline(name, 20);
      cout << "enter student ID: ";
      cin >> id;
      cout << "enter student grade: ";
      cin >> grade;
      x << name << ", " << id << ", " << grade << " $"<< endl;
      cout << "add another student? (y/n): ";
      cin >> ans;
      cin.ignore();
    } while (ans == 'y');
    x.close();

    return 0;
}
