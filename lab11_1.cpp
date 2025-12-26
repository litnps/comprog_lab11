#include<iostream>
#include<cstdlib>
#include<ctime>

using namespace std;

string grade[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};

int main(){
    srand(time(0));

    cout << "Press Enter 3 times to reveal your future.";
    string temp;
    for(int i = 0 ; i < 3 ; ++i) getline(cin,temp);


    cout << "You will get "<< grade[rand()%9] <<" in this 261102.";
    return 0;
}