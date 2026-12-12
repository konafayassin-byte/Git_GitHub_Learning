#pragma once

class clsPower
{
private:
    float _Damage;

public:
    explicit clsPower(float Damage) : _Damage(Damage)
    {
    }

    virtual ~clsPower() = default;

    float get_Damage() const
    {
        return _Damage;
    }

    void set_Damage(float Damage)
    {
        _Damage = Damage;
    }
    
};