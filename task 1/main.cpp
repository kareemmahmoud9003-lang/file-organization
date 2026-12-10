#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
string nema;
int iD;
float gread;
cout<<"entare alnema"<<endl;
getline(cin,nema);
cout<<"entar ID"<<endl;
cin>>iD;
cout<<"entar GREAd"<<endl;
cin>>gread;
ofstream fial("task1.txt");
if(fial.is_open())
{
    fial<<"nema:"<<nema<<endl;
    fial<<"iD:"<<iD<<endl;
    fial<<"gread:"<<gread<<endl;
    fial.close();
    cout<<"dada seved sucssfully";
}else{

cout<<"error";
}
    return 0;
}

