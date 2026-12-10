#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
ofstream create_file("fruit.txt");
create_file<<"APPle \norange \n?Bnana\n";
create_file.close();
ifstream infile("fruit.txt");
string fruit;
cout<<"rding fruit from file:\n";
while(getline(infile,fruit));
{
cout<<"_"<<fruit<<endl;
}
infile.close();
ofstream outfile("fruit.txt",ios::app);
if( outfile.is_open())
{
    outfile<<"fresh frut\n";
    outfile.close();
    cout<<"\n\"fresh fruits\"massage added successfully.\n";
}
    return 0;
}
