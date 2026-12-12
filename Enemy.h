#include<cpp.h>
#include"power.h"

class clsEnemy : public clsPower
{
private:
    string _Name;
public:
    clsEnemy(float Damage , string name) : clsPower(Damage)
    {
        _Name = name;
    }

    void set_Name(string Name)
    {
        _Name = Name;
    }

    string get_Name()
    {
        return _Name;
    }


    ~clsEnemy();
};

