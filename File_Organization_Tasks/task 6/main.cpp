#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream out("grades.txt");
    int grade;
    cout << "enter 5 grades: ";
    for(int i=0; i<5; i++)
    {
      cin >> grade;
      out << grade << " ";
    }
    out.close();
    ifstream in("grades.txt");
    cout << "grades before deleted: ";
    while(in >> grade)
    {
      cout << grade << " ";
    }
    in.close();
    cout << endl;
    int number;
    cout << "Enter grade to delete: ";
    cin >> number;
    ifstream oldFile("grades.txt");
    ofstream newFile("temp.txt");
    while(oldFile >> grade)
    {
      if(grade != number)
        newFile << grade << " ";
    }
    oldFile.close();
    newFile.close();
    ifstream tempFile("temp.txt");
    ofstream finalFile("grades.txt");
    while(tempFile >> grade)
    {
      finalFile << grade << " ";
    }
    tempFile.close();
    finalFile.close();
    cout << "delet successfully\n";
    ifstream result("grades.txt");
    cout << "grades after deleted: ";
    while(result >> grade)
    {
      cout << grade << " ";
    }
    result.close();
    return 0;
}
