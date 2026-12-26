#include <iostream>
#include <conio.h>
using namespace std;
int main() {  
  
   const string school {"st girl academy"} ;  

   string name ;
   int age ;
   double height ;
   unsigned short int classNo;
   string section ;
   long long studentId;

    cout <<" Full Name: " ;
    getline (cin, name);

    cout <<" Your Age: " ;
    cin >> age ;
    
    cout << " Your height: ";
    cin >> height ;
    
    cout << " Class No: ";
    cin >> classNo ;
    
    cout << " Section No: ";
    cin >> section ;
    
    cout << " Student ID: ";
    cin >> studentId  ;
    
    cout << " Name is: "<< name << endl << " Age is: " << age << endl << " height is: " << height << endl << " class: "<< classNo << endl << " section: " << section << endl << " Student ID Is: "<< studentId<< endl;

  cout <<"\n+———————————————+\n";
  cout <<  " st girl academy ";
  cout <<"\n+———————————————+\n";
  cout <<"\n+———————————————+\n";                                                                    getch( ) ;      }