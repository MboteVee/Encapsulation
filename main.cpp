/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

class BankAccount {
   private://use colon here
      double balance;//declaring a variable called balance that store double
   public:// use colon here
     BankAccount() { //constructor must be named exactly the same as the class name
         balance = 0;//sets start balance to 0
     }
     double getbalance(){//getter,used in public sector,
        return balance;
    }
     void deposit(double amount) { //void does not retun a number to oyu but does the adding money avtion
         if (amount >0){
             
    //if statement is the power of encapsulation,you are authorizing the change only if amount makes sense         
             balance= balance + amount;
         }   
          else {
              cout<< "invalid deposit! You cannot addnegative money."<< endl;
          }
    
    }
     
};

 int main() {
    BankAccount myAccount;
     myAccount.deposit(50.0); //add 50
     myAccount.deposit(20.0); //add 20
   
    
    cout<< "Balance is!"<<myAccount.getbalance() << endl;
    return 0;
    
}