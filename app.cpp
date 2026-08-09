#include <iostream>
using namespace std;


int main(){
    int age;

    cout<<"Enter your age \n";
    cin>>age;

    if (age <= 18){
        cout<<"You are not eligible to vote in the 2024 election \n";

    }
    else{
        cout<<"You are eligible to vote in the 2024 election \n";
    }

    return 0;
}