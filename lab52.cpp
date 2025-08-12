
#include <iostream>
using namespace std;

void sum (int*,int*,int*);

int main()
{
    int num1, num2,result;

    cout << "please enter num1: ";
    cin >> num1;

    cout << "please enter num2: ";
    cin >> num2;

    sum(&num1, &num2, &result);

    cout << "sum = " << result;

}
void sum (int* num1,int* num2,int* result) {
  *result=*num1 + *num2;
}

