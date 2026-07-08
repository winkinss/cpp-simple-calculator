#include <iostream>
void start(){
double firstnum;
char op;
double secondnum;
double output;
std::cout << "Enter the first Number: ";
std::cin >> firstnum;
std::cout << "Enter the Operator: ";
std::cin >> op;
std::cout << "Enter the second Number: ";
std::cin >> secondnum;
switch(op){
case '+': output = firstnum + secondnum;
break;
case '-': output = firstnum - secondnum;
break;
case '/' :if(secondnum == 0){
std::cout<<"The second number is 0\n"; return;}
else{ 
output = firstnum / secondnum;}
break;
case '*' : output = firstnum * secondnum;
break;
default: std::cout << "ERROR! Enter a correct operator."; return;
break;
}

std::cout << "the output is: "<< output;
}
int main(){

start();


}