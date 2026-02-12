/*Program 20: Triangle Type by Angles
Write a program that takes three angles of a triangle and displays whether it is Acute (all angles < 90°),
Right (one angle = 90°), or Obtuse (one angle > 90°) triangle.*/
#include<iostream>
using namespace std;
int main(){
    int angleOne = 0;
    int angleTwo = 0;
    int angleThree = 0;

    cout<<"Enter Angle 1:";
    cin>>angleOne;

    cout<<"Enter Angle 2:";
    cin>>angleTwo;

    cout<<"Enter Angle 3:";
    cin>>angleThree;

    if(angleOne < 90 && angleTwo < 90 && angleThree < 90){
        cout<<"The triangle is an Acute triangle."<<endl;
    }
    else if(angleOne == 90 || angleTwo == 90 || angleThree == 90){
        cout<<"The triangle is a Right triangle."<<endl;
    }
    else if(angleOne > 90 || angleTwo > 90 || angleThree > 90){
        cout<<"The triangle is an Obtuse triangle."<<endl;
    }
    else{
        cout<<"Invalid input. The angles do not form a valid triangle."<<endl;
    }

    return 0;
}