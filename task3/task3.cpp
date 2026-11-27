#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){

    ofstream out("welcome.txt");
    out<<"hello everybody";
     //cout<< out.tellp()<<endl;

    out.close();

    fstream file("welcome.txt",ios::in | ios::out);
    file.seekp(11);
    file<<"one ";
    file.seekg(0);
    string text;
    getline(file, text);
    cout << text;            // Hello Everyone
    file.close();
    

  

    return 0;
}
