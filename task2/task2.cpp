#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    string line;

    ofstream out("fruits.txt");
    out<<"Apple\n"<<"Orange\n"<<"Banana"<<endl; 
    out.close();


    ifstream in("fruits.txt",ios::in);
    while (getline(in,line))
    cout<<line<<endl;
    in.close();

    fstream x("fruits.txt",ios::out | ios::app);
    x<<"fresh fruits"<<endl;
    x.close();

    return 0;
}
