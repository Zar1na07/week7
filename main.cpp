#include <iostream>
using namespace std;

//Problem1

// double total(double price, int quantity) {
//     return price*quantity;
// }
//
// int main() {
// char item;
//     int quantity;
//     double TotalPrice=0.0;
//     cout <<"Menu: if you want pizza enter p. The prize: 10$"<<endl;
//     cout<<"if you want burger enter b. The prize: 8$"<<endl;
//     cout<< "if you want salad enter s. The prize: 5$"<<endl;
//     cout<< "if you want to stop ordering enter 0"<<endl;
// do {
//    cout<<"enter your item"<<endl;
//     cin>>item;
//     switch (item) {
// case 'p':
//             cout<<"enter quantity: ";
//             cin>>quantity;
//             TotalPrice += total(10, quantity);
//                 break;
// case 'b':
//             cout<<"enter quantity: ";
//             cin>>quantity;
//             TotalPrice += total(8, quantity);
//             break;
//     case 's':
//     cout<<"enter quantity: ";
//     cin>>quantity;
//     TotalPrice += total(5, quantity);
//     break;
//     case '0':
//     cout<<"ordering stopped";
//     break;
//     default:
//     cout<<"wrong item";
//     }
//
// }while(item!='0');
//
// cout<<"your bill is "<<TotalPrice;
// return 0;
// }



//pr2

// float total( float hours) {
//        float fee=0.0 ;
//
// if (hours<=2) {
//     fee=0.0;
// }
//     else if (hours<=5) {
//         fee=(hours-2)*2;
//     }
//     else if (hours>=6) {
//         fee=3*2+(hours-5)*5;
//     }
//     return fee;
//     }
//
// int main() {
//
//     int hours;
//     float fee=total( hours);
//     int usercount;
//     int count=1;
//     cout<<"enter the number of all users: ";
//     cin>>usercount;
//     while (count<=usercount) {
// cout<<"enter hours for "<<count<<"st user";
// cin>>hours;
//         fee=total(hours);
//         cout<<"parking fee for the user is "<<fee<<endl;
//
//         count++;
//     }
//     cout<<"\nAll users are shown";
// }


//pr3
#include <string>
// double deposit(double balance,double amount) {
//     balance += amount;
//     cout << "deposited: " <<amount<< endl;
//     return balance;
// }
// double withdraw(double balance, double amount) {
//     if (amount > balance) {
//         cout << "withdrawn exceeded" << endl;
//     }
//     else {
//         balance -= amount;
//         cout << "withdrawn: " <<amount<< endl;
//     }
//     return balance;
// }
//
// void checkbalance(double balance) {
//     cout<<"your balance is "<<balance<<endl;
// }
// int main() {
//   double balance=500.0;
//     int choice;
//     double amount;
//
//     do {
//         cout<<"1 for deposit; 2 for withdraw; 3 for checking your balkanse; 4 to exit"<<endl;
//         cout<<"enter choice: ";
//         cin>>choice;
//
//         switch (choice) {
//             case 1:
//                 cout<<"amount";
//                 cin>>amount;
//                 break;
//             case 2:
//                 cout<<"withdraw";
//                 cin>>amount;
//                 break;
//             case 3:
//                 checkbalance(balance);
//                 break;
//                 case 4:
//                 cout<<"end";
//
//         }
//     }while (choice!=4);
//     return 0;
//
// }


//Problem 4
// double total(double movi, int Number) {
//     return movi*Number;
// }
//
// int main() {
// char movie;
//     int NumberTicket;
//     double TotalPrice=0.0;
//
// do {
//     cout <<"Movies: A, B, C"<<endl;
//     cout<< "to stop ordering enter 0"<<endl;
//    cout<<"enter your item"<<endl;
//     cin>>movie;
//     switch (movie) {
// case 'A':
//             cout<<"quantity: ";
//             cin>>NumberTicket;
//             TotalPrice += total(10, NumberTicket);
//                 break;
// case 'B':
//             cout<<" quantity: ";
//             cin>>NumberTicket;
//             TotalPrice += total(8, NumberTicket);
//             break;
//     case 'C':
//     cout<<"quantity: ";
//     cin>>NumberTicket;
//     TotalPrice += total(5, NumberTicket);
//     break;
//     case '0':
//     cout<<"ordering stopped";
//     break;
//     default:
//     cout<<"wrong movie";
//     }
//
// }while(movie!='0');
//
// cout<<"prise is "<<TotalPrice;
// return 0;
// }
