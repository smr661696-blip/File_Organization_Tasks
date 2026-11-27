#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    ofstream out("names.txt");
    out<< "Hadeer Mahmoud\n";
    out<< "Youssef Ali\n";
    out<< "Ahmed Mostafa\n";
    out<< "Esraa Ebrahim\n";
    out.close();
    ifstream in("names.txt");
    vector<string> names;
    string name;
    while(getline(in, name))
    {
      names.push_back(name);
    }
    in.close();
    sort(names.begin(), names.end());
    ofstream file("names.txt");
    for(int i = 0; i < names.size(); i++)
    {
      file << names[i] << endl;
    }
    file.close();
    return 0;
}
