#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    string name ;int ID;float grade;
    cout<<"enter full name \n";
    
    getline(cin,name);
    cout<<"enter ID\n";
    cin>>ID;
    cout<<"enter grade \n";
    cin>>grade;
    ofstream file (" student.txt",ios::app);
    if(file.is_open()){
    file<<name<<endl<<ID<<endl<<grade<<endl;
    }
    else{
        cout<<"invaild !!\n";
    }
    file.close();
    return 0;
}
