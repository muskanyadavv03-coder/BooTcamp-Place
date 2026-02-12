#include<iostream>
using namespace std;
int main(){

    int side = 0;
    int area = 0;
    int parameter = 0;

    cout<<"Enter the side of square :";
    cin>>side;

    area = side * side;// square area = side * side
    parameter = 4 * side;// square parameter = 4 * side

    cout<<"Area of square is :"<<area<<endl;
    cout<<"Parameter of square is :"<<parameter<<endl;
    return 0;
}