#include <iostream>
#include "Calculator.h"

using namespace std;

// This a calculator built with c++

/*
Description of the calculator
----------------OPTION 1 ----------------
1. accept user input 2x
2. check operation in between
3. produce response

----------------OPTION 2 -----------------
1. Welcome page with list of options
2. Functions that fire based on option selected

--------lets put both concepts together.
*/

//functions
 int add(int num1,int num2){
                return num1 + num2;
            };

 int sub(int num1,int num2){
                return num1 - num2;
            };

 int divide(int num1,int num2){
                return num1 / num2;
            };

 int mul(int num1,int num2){
                return num1 * num2;
            };

int main(){

    cout << "## Welcome to the Optional Style Terminal calculator\n";

    cout << "\n\n ";

    cout << "Choose the style of calculator you want to use\n";


    // options
    cout << " 1. Option 1 \n 2. Option 2 \n";

    string optionSelected;
    cout<< ">> ";
    cin>>optionSelected;

    if(optionSelected == "1"){
            int num1,num2;
            char operand;
        cout<<"Enter first number: ";
        cin>>num1;

        cout<<"Enter operand ";
        cin>>operand;

        cout<<"Enter Second number: ";
        cin>>num2;

        int answer;

        switch (operand){
        case '+':
        answer= num1 + num2;
        cout<<"ans= "<<answer<<endl;
        return answer;
        break;

        case '-':
        answer= num1 - num2;
        cout<<"ans= "<<answer<<endl;
        return answer;
        break;

        case '/':
        answer= num1 / num2;
        cout<<"ans= "<<answer<<endl;
        return answer;
        break;

        case '*':
        answer= num1 * num2;
        cout<<"ans= "<<answer<<endl;
        return answer;
        break;

        default:
           cout<<"wrong input\n";
        }

    }
    else if (optionSelected == "2"){
        cout<<"Choose Operand \n";
        cout<<"1. Add two numbers \n 2. Subtract two numbers \n 3.Divide two numbers \n  4.Multiply two numbers \n";
        int option;
        cin>>option;
        if (option ==1){
            int num1,num2;
            cout <<"Enter num1: ";
            cin>>num1;

            cout <<"Enter num2: ";
            cin>>num2;

          //  int add(int num1,int num2){
          //      return num1 + num2;
          //  };



            cout<<"ans= "<<add(num1,num2);
        }else if(option == 2){
         int num1,num2;
            cout <<"Enter num1: ";
            cin>>num1;

            cout <<"Enter num2: ";
            cin>>num2;

            //int add(int num1,int num2){
              //  return num1 - num2;
            //};



            cout<<"ans= "<<sub(num1,num2);
        }else if(option == 3){
         int num1,num2;
            cout <<"Enter num1: ";
            cin>>num1;

            cout <<"Enter num2: ";
            cin>>num2;

           // int add(int num1,int num2){
              //  return num1 / num2;
            //};



            cout<<"ans= "<<divide(num1,num2);
        }else if(option == 4){
         int num1,num2;
            cout <<"Enter num1: ";
            cin>>num1;

            cout <<"Enter num2: ";
            cin>>num2;

            //int add(int num1,int num2){
             //   return num1 * num2;
            //};



            cout<<"ans= "<<mul(num1,num2);
        }
    }


    cout<<"\n The End";
    return 0;
}
