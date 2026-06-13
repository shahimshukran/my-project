#include <iostream>
#include <string>
#include <cmath>
#define PI 3.14
using namespace std;



int main() {
//   string firstword, fullLine;
//    cout << "enter text: ";
//     cin >> firstword ;
//      cin.ignore();
//       getline(cin,fullLine);
//        cout << "cin reads: " << firstword << endl;
//         cout << "getline reads: " << fullLine << endl;

//
//            double a, b;
//             cin >> a >> b ;
//              cout << "sum =" << a + b;


//            char ch;
//             cin >> ch;
//              cout << "ASCII code = " << (int)ch;


//                int side, perimeter;
//                 cin >> side ;
//                  perimeter = 4 * side ;
//                   cout << "perimeter =" << perimeter << ", double perimeter = " << perimeter * 2;


//
//                       int length, width;
//                       cin >> length >> width ;
//                        cout << "area = " << length * width ;



//                        int base , power;
//                         cin >> base >> power;
//                          cout << base << " ^ " << power << " = " << pow(base, power);



//            double radius;
//            cin >> radius;
//            cout << "area of circle = " << PI * radius * radius;


//  string sentencs;
//   getline(cin, sentencs);
//    cout << "you said " << sentencs ;


//  double number ;
//   cin >> number;
//    cout << "square root of " << number << " = " << sqrt(number);

//
// int number;
//  cin >> number ;
//  if (number % 2 == 0)
//    cout << number << "is even";
//  else
//    cout << number << "is odd";

//  int a , b ;
//   cin >> a >> b ;
//    cout << a << " > " << b << "is" ;
//     if (a > b )
//        cout << "true";
//      else
//        cout << "false" ;
//    cout << ", squares :" << a * a << " and " << b * b ;


// int a , b ;
//  cin >> a >> b ;
//   cout << "largest = " << (a> b? a : b);

//  string name ;
//  int age;
//  cin >> name >> age;
//  cout << "hello " << name << ", you are " << age << "years old";
//

//   int a , b , c , temp;
//   cin >> a >> b >> c;
//   if (a < b ) {
//    temp = a;
//    a = b;
//    b = temp;
//   }
//
//   if (a < c) {
//    temp = a;
//    a = c ;
//    c = temp;
//
//   }
//
//   if (b < c ) {
//    temp = b;
//    b = c;
//    c = temp;
//   }
//
//   cout << "sorted :"
//   << a << " "
//   << b << " "
//   << c;

//
//  cout << "size of int = "
//  << sizeof (int)
//  << "bytes";


// cout << "result = "<< 5*4+2;




// string text;
// getline(cin, text);
// cout << "number of characters: " << text.length();


// cout << "result = " << 2 + 3 * 4 / 2 - 1;

//double radius;
//cin >> radius;
//cout << "area = " << 3.14159 * radius* radius;

//
//  int number;
//
//    cin >> number;
//
//    cout << "Digit1 = " << number / 1000 << endl;
//    cout << "Digit2 = " << (number / 100) % 10 << endl;
//    cout << "Digit3 = " << (number / 10) % 10 << endl;
//    cout << "Digit4 = " << number % 10 << endl;

//   int number;
//
//    cin >> number;
//    cout << "bitwise not of " << number << " = " << ~number;


//   string feedback ;
//   getline(cin, feedback);
//   cout << "your feedback: " << feedback;

//float a, b , c;
//cin >> a>> b>> c;
//float average = (a+b+c) / 3 ;
//

//int number;
//cin >> number;
//if (number%5 == 0)
//    cout << "divisible by 5";
//else
//    cout << "not divisible by 5";


//int a , b ;
//cin >> a >> b ;
//if (a< b )
//cout << "the smallest of " << a << "and" << b << "is:" << a;
//else
//    cout << "the smallest of " << a << "adn" << b <<"is:" << b;
//
//int num;
//cin >> num;
//if (num>=10 && num <=20 )
//cout << num << "is in range [10,20] ";
//else
//    cout << num << "is not in range [10,20]";

//int a, b, c ;
//cin >> a >> b>> c ;
//int largest =a ;
//if (b> largest)
//    largest=b;
//    if (c>largest)
//    largest=c;
//cout << "largest = " << largest;

//string username;
//cin >> username;
//cout << "welcom " << username;
//
//
//int x;
//x=5; // assignment
//cout << "assignment: x = " << x<< endl;
//if (x == 5)
//    cout << "comparison: (x==5) is true";
//else
//    cout << "comparison: (x==5) is false";

//
//int number, reversed = 0;
//
//    cin >> number;
//
//    while (number > 0) {
//        reversed = reversed * 10 + number % 10;
//        number /= 10;
//    }
//
//    cout << "Reversed = " << reversed;

//    int a,b,c;
//    cin >> a>> b>> c;
//    int largest = (a>b) ? ((a > c ) ? a : c ) : ((b>c)? b : c );
//    cout << "largest = " << largest;
//


// int num;
// cin >> num;
// cout << "abs("<< num << ") = " << abs(num);
//
//
//double degree;
//
//    cin >> degree;
//
//    double radian = degree * 3.14159265 / 180;
//
//    cout << "sin(" << degree << ") = "
//         << sin(radian);


// cout << "name : ali" <<endl;
// cout << "last name : ahmadi";



//string password ;
//cin >> password;
//if (password.length()< 8)
//cout << "password is too short";
//else
//    cout << "password accepted ";

//
//double num;
//cin >> num;
//double root = cbrt (num);
//    cout << root << " "
//         << root << " "
//         << root;
//
//double num;
//cin >> num;
//cout << "rounded = " << round (num);

//
//  int num;
//
//    cin >> num;
//
//    cout << "Square = " << num * num
//         << ", Cube = " << num * num * num;


//
//   int a , b ;
//   cin >> a >> b ;
//    cout << a << " & " << b << " = " << (a & b) << endl;
//     cout << a << " | " << b << " = " << (a | b);
//

// int x = 10;
//  cout << "address of x = " << &x;

//int a , b;
//cin >> a >> b;
// cout << a * b << ", " <<  a % b;

// int num;
// string binary = "";
// cin >> num;
//  while (num > 0) {
//    binary = char (num % 2 + '0' ) + binary;
//    num /= 2;
//  }
//
//cout << "binary = " << binary;

//unsigned int x = -5;
//cout << "unsigned int with -5 = " << x;

//
//int n;
//double sum = 0;
//cin >> n;
//for (int i = 1; i <=n; i++){
//    sum += 1.0 / i;
//}

//cout << "sum of series = " << sum;


// cout << "never explain, never complain" ;
















    return 0;
}
