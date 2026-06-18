#include <iostream>

int main(){
    //First, i need to get the inputs
    //I have an idea, im going to use longs so the user can use bigger numbers
    long num1 = 0; //Its equals to 0 to prevent errors
    long num2 = 0; //Same

    char op ;

    //Now we take the inputs
    std::cout<<"What is you first number    ";
    std::cin>>num1;

    std::cout<<"What is you second number    ";
    std::cin>>num2;

    std::cout<<"What operation you want to make\n";
    std::cout<<"+ - * / %\n";
    std::cin>>op;

    //Now lets make de calculations:

    int result = 0;

    switch (op){
        case('+'): result=num1+num2;break;
        case('-'): result=num1-num2;break;
        case('*'): result=num1*num2;break;
        case('/'): result=num1/num2;break;
        case('%'): result=num1%num2;break;
        default: std::cout<<"Wrong operation, try again";
    }

    //Print result
    std::cout<<result<<"\n";

    return 0;
}

//It's time to try it out!!
