#include <iostream>
#include<bits/stdc++.h>

using namespace std;

double CalculateCGPA(int n, double marks[]){
  //It is array to store the calculated grades
  double grade[n];
  double final_result;
  double sum;

  for(int i=0;i < n; i++){
    if (marks[i] >= 90){
        grade[i] = 4.00;
    }
    else if(marks[i] >= 85 && marks[i] < 90){
        grade[i] = 3.7;
    }
    else if(marks[i] >= 80 && marks[i] < 85){
        grade[i] = 3.3;
    }
    else if(marks[i] >= 75 && marks[i] < 80){
        grade[i] = 3.0;
    }
    else if(marks[i] >= 70 && marks[i] < 75){
        grade[i] = 2.7;
    }
    else{
        grade[i] = 2.0;
    }

    // Computing the sum of converted grades
    for(int y =0; y<n; y++){sum+=grade[y];}

    final_result = sum/n;
    return sum;
  }
}


int main() { 

    int n; //This represent a students number of subjects
    cout << "Please enter the number of subjects you have taken: ";
    cin >> n;

    cout << "Please enter the marks you got in each of those subjects.";
    double marks [n]; // This represents students marks in each of this subjects.
    for(int z= 0; z<n;z++){cin >> marks[z];}

    double final_cgpa = CalculateCGPA(n,marks);

    cout << "cgpa: "<< final_cgpa;
    return 0;
}