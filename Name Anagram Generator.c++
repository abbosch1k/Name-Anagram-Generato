#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main(){
    string name;
    cout<<"Enter your name: ";
    getline(cin,name);
    sort(name.begin(),name.end());
    cout<<"Anagrams:\n";
    do{ cout<<name<<endl; }while(next_permutation(name.begin(),name.end()));
    return 0;
}
