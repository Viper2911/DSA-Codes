#include<iostream>
using namespace std;
int main()
{
    int num=5;
    int *ptr=&num;
    cout<<*ptr<<endl;
    cout<<++(*ptr)<<endl;
    return 0;
}
