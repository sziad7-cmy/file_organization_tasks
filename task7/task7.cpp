#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    ifstream input("names.txt");
    string name;
    vector<string> data;

    while (getline(input, name))
    {
        data.push_back(name);
    }
    input.close();

    sort(data.begin(), data.end());

    ofstream output("sorted.txt");
    cout << "Names sorted successfully" << endl;
    for (int i = 0; i < data.size(); i++)
    {
        cout << data[i] << endl;
        output << data[i] << endl;
    }
    output.close();

    return 0;
}
