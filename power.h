#include<cpp.h>

class clsPower
{
  
private:
    float _Damage;

public:

    clsPower(float Damage)
    {
        _Damage = Damage;
    }

    int get_Damage()
    {
        return _Damage;
    }

    void set_Damage(float Damage)
    {
        _Damage = Damage;
    }

};