#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int randomnumber(int from, int to){

int randnumber = rand() % (to-from+1)+from;
return randnumber; }

int main(){
srand((unsigned)time(NULL));

    cout << randomnumber(0,10) << endl;
    cout << randomnumber(10,20) << endl;
    cout << randomnumber(20,30) << endl;

return 0;}
