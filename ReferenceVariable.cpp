#include<iostream>
using namespace std;

//bad practice for return by reference.-> warning aa jayegi.
// Yeh function ek int reference return karne ki koshish kar raha hai
int &func(int a) {
    int num = a;        // Local variable 'num' ban raha hai stack frame ke andar
                        // Iska scope sirf function ke andar hai
                        // Jaise hi function khatam hoga, 'num' destroy ho jaayega

    int &ans = num;     // 'ans' ek reference hai jo 'num' ko point kar raha hai
                        // Matlab ans aur num ek hi memory location ko refer karte hain

    return ans;         // Yahan problem hai:
                        // Tum ek reference return kar rahe ho jo ek local variable ko refer karta hai
                        // Jab function khatam hoga, 'num' destroy ho jaayega
                        // Aur tumhare paas ek dangling reference bachega (invalid memory)
}

//same bad practice of return by reference in case of pointers 
int *fun(int n){
int *ptr=&n;//yeh local variable hai na yeh sirf braces ke andar hi operate honge
return ptr;
}


//yeh reference hai 
void update2(int&n){ //int&n ek reference variabble hai. => pass by reference.
    n++ ;
}
//yeh normal copy bhej rhe hai by pass by value.
/*void update1(int n){
    n++;
} */


int main(){
    /*
    int i=5;
    int &j=i;
    cout<<i<<endl;
    i++ ;
    cout<<i<<endl;
    j++;
    cout<<i<<endl;
    cout<<j<<endl;
*/
//before me bhi 5 hi print hogi aur after me bhi 5 kyunki int n ki ek copy create hui hai.
int n=5;
cout<<"before"<<n<<endl; 
/*update1(n);*/ //isko call karenge to before bhi 5 and after bhi 5 print hoga.
update2(n);//isko call krenge tab before 5 hoga aur after 6 hoga 
cout<<"after"<<n<<endl;

    return 0;

}