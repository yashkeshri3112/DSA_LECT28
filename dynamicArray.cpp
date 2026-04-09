#include<iostream>
using namespace std;
int main(){
    char ch='q';
    cout<<sizeof(ch)<<endl;//output->1
    char *c=&ch;
    cout<<sizeof(c)<<endl;//output -> 4 this is 32 bit system.
    return 0;

}