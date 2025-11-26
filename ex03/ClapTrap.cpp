#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name) : name(name), hitPoints(10), EnergyPoints(10), AttackDamage(0)
{
    this->name = name;
    std::cout << "ClapTrap " << this->name << " Constractor Called " << std::endl ;
}

ClapTrap::ClapTrap(void) : name(""), hitPoints(10), EnergyPoints(10), AttackDamage(0)
{
    std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &obj) : name(obj.name), hitPoints(obj.hitPoints),
      EnergyPoints(obj.EnergyPoints), AttackDamage(obj.AttackDamage)
{
    std::cout << "ClapTrap " << name << " copy constructor called!" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &obj)
{
    if (this != &obj)
    {
        this->name = obj.name;
        this->EnergyPoints = obj.EnergyPoints;
        this->hitPoints = obj.hitPoints;
        this->AttackDamage = obj.AttackDamage;
    }
    return (*this);
}

ClapTrap::~ClapTrap(void) { std::cout << "ClapTrap " <<  name << " Destractor Called " << std::endl ;}

void ClapTrap::attack(const std::string& target)
{
    if (hitPoints <= 0)
    {
        std::cout << "ClapTrap " << name << " cannot attack" << std::endl;
        return ;
    }
    if (EnergyPoints <= 0)
    {
        std::cout << "ClapTrap " << name << " cannot attack" << std::endl;
        return ;
    }
    EnergyPoints--;
    std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << AttackDamage << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (hitPoints <= 0)
    {
        std::cout << "ClapTrap " << name << " can't take damage!" << std::endl;
        return ;
    }
    hitPoints -= amount;
    if (hitPoints <= 0)
        hitPoints = 0;
    std::cout << "ClapTrap " << name << " takes " << amount << " damage its health: " << hitPoints << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{

    if (hitPoints <= 0)
    {
        std::cout << "ClapTrap " << name << " cannot repair" << std::endl;
        return ;
    }
    if (EnergyPoints <= 0)
    {
        std::cout << "ClapTrap " << name << " cannot repair" << std::endl;
        return ;
    }
    if (hitPoints >= -1U - amount + 1)
        hitPoints = -1;
    else
        hitPoints = hitPoints + amount;
    EnergyPoints--;
    std::cout << name << " repair " << amount << " Hit points" << std::endl ;
}
