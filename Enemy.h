#include "power.h"
#include <string>

class clsEnemy : public clsPower
{
private:
    std::string _Name;

public:
    clsEnemy(float Damage, std::string name) : clsPower(Damage)
    {
        _Name = name;
    }

    void set_Name(std::string Name)
    {
        _Name = Name;
    }

    std::string get_Name()
    {
        return _Name;
    }

    ~clsEnemy() = default;
};