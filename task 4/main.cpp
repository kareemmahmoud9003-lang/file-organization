#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;
struct person
{
    string name ;
    int age;
};
int main()
{
    int n;
cout<<"how many persons do you want to add\n";
cin>>n;
cin.ignore();
ofstream outfile("persons.txt");
if(!outfile){
 cout<<"error";
 return 1;

}
person p;
for(int i=0;i<n;i++)
{
    cout<<"entar person"<<i+1<<"name:";
    getline(cin,p.name);
    cout<<"entar age:";
    cin>>p.age;
    cin.ignore();
    outfile<<p.name<<endl;
    outfile<<p.age<<endl;

}
outfile.close();

vector<person>people;
ifstream infile("persons.txt");
if(!infile)
{
 cout<<"error";
 return 1;
}
while(getline(infile,p.name))
{
    if(!(infile>>p.age))
    break;
infile.ignore();
people.push_back(p);
}
infile.close();
if(people.empty())
{
    cout<<"NO oersons fount";

       return 0;

}
person yonuger=people[0];
person older=people[0];
for(int i=1;i<people.size();i++)
{
    if(people[i].age>yonuger.age)
        yonuger=people[i];
    if(people[i].age>older.age)
        older=people[i];

}

ofstream resulfile("results.txt");
resulfile<<"yonger persons:\n";
resulfile<<"name:"<<yonuger.name<<endl;
resulfile<<"age:"<<yonuger.age<<endl;

resulfile<<"\nolder persons:\n";
resulfile<<"name:"<<older.name<<endl;
resulfile<<"age:"<<older.age<<endl;
resulfile.close();
cout<<"\ndata seved successfully!";
cout<<"\nResults saved in results.txt";

    return 0;
}
