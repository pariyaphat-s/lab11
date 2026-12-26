#include<iostream>
#include<cstdlib>
#include<ctime>
#include<string>
using namespace std;

int x;

string findx(int x){
    x = rand()%9;
    switch(x){
        case 0: return "A";
        break;
        case 1: return "B+";
        break;
        case 2: return "B";
        break;
        case 3: return "C+";
        break;
        case 4: return "C";
        break;
        case 5: return "D+";
        break;
        case 6: return "D";
        break;
        case 7: return "F";
        break;
        case 8: return "W";
        break;
        default: return "";
    }
}
 
 int main(){
     srand(time(0));
     cout << "Press Enter 3 times to reveal your future.";
     for(int i=0; i < 3; i++){
         cin.get();
         cout << "\n";
     }
     cout << "You will get " << findx(x) << " in this 261102.";
     return 0;
    }