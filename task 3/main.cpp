#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    ofstream file("welcome.txt");
    if(file.is_open())
    {
        file<<"hello fares\n";
        file.close();
    }
fstream modfile("welcome.txt",ios::in|ios::out);
if(modfile.is_open())
{
    modfile.seekp(11);
    modfile<<"one";
    modfile.close();
}
ifstream infile("welcome.txt");
string result;
getline(infile,result);
cout<<"final file content:"<<result<<endl;
infile.close();

    return 0;
}
