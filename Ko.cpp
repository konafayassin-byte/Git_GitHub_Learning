#include<cpp.h>

class clsPower
{
    
private:
    int _Damage;

public:

    clsPower(auto * Damage)
    {
        _Damage = * Damage;
    }

    int get_Damage()
    {
        return _Damage;
    }

    void get_Damage(int Damage)
    {
        _Damage = Damage;
    }

};

int main()
{
    int power = 500;
    
    auto * Pointer = & power;

    clsPower P1(Pointer);

    * Pointer = 700; 

    cout<< power<<nl;

    power = * Pointer + 300;

    cout<<P1.get_Damage()<<nl;

    cout<<power<<nl;

    cout<<"GameDev___Senior ->Y.K.6";

    return 0;
}