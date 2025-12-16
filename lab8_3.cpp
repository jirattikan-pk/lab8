#include <iostream>
using namespace std;

int main (){

    int age,h,m;
    cout << "Enter your age: ";
    cin >> age;

    if (age<=25){
        cout << "Enter your height: ";
        cin >> h;
        if(h<100)
            cout << "Your character = Chopper";
        else if(h<180)
            cout << "Your character = Usopp";
        else{
            cout << "Enter your bounty: ";
            cin >> m;

            cout << "Your character = " << (m>1100000000? "Zoro":"Sanji");

    }
    
}
else if(age<=60){
    cout << "Enter your bounty: ";
    cin >> m;

    cout << "Your character = " << (m>500000000? "Jinbe":"Franky");
}
else{
    cout << "Your character = Brook";
}

}