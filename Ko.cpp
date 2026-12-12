#include<cpp.h>
#include"Enemy.h"

int main()
{
    clsEnemy Enemy_1(89.154 , "Vedinar");    
    
    cout<<"Enemy Name : "<<Enemy_1.get_Name()<<", "<<"& it's Damage: "<<Enemy_1.get_Damage()<<endl;

    Enemy_1.set_Name("Shivam - The Dark-chaos");
    Enemy_1.set_Damage(99.154);

    cout<<"GameDev___Senior ->Y.K.6";

    return 0;
}