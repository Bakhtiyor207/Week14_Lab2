 #include <iostream>
using namespace std;

int main() {
 int num;
 cout << "Enter a number: ";
 cin >> num;

 try {
  if (num < 0) {
   throw "Negative values are not allowed";
  }
  cout<<"The square of the number is "<<num*num<<endl;
 }
 catch (const char * msg) {
  cout << msg << endl;
 }
 return 0;
}