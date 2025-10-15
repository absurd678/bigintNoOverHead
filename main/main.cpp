#include "bigint.h"
using namespace std;

int main(){
    // Типикал числа
    // BigInteger a(15);
    // BigInteger b(10);
    // BigInteger c = a.plus_assign(b);
    // cout<<a;
    // С переполнением
    BigInteger a(UINT_MAX - 10);
    BigInteger b(30);
    BigInteger c = a.plus_assign(b); // Сделать чтобы новое значение не присваивалось этому A гребаному
    cout<<a<<endl;
    cout<<b<<endl;
    cout<<c<<endl;

    // cout<<BITS<<endl;
    

    // С разными знаками


    // Оба отрицательные 
}