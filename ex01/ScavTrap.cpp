#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    this->name = name;
    this->hitPoints = 100;
    this->EnergyPoints = 50;
    this->AttackDamage = 20;
    std::cout << "ScavTrap " << this->name << " Constractor Called " << std::endl ;
}

ScavTrap::ScavTrap(void) : ClapTrap()
{
    this->hitPoints = 100;
    this->EnergyPoints = 50;
    this->AttackDamage = 20;
    std::cout << "ScavTrap default constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &obj) : ClapTrap(obj)
{
    this->hitPoints = obj.hitPoints;
    this->EnergyPoints = obj.EnergyPoints;
    this->AttackDamage = obj.AttackDamage;
    std::cout << "ScavTrap " << name << " copy constructor called!" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap &obj)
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

ScavTrap::~ScavTrap(void) { std::cout << "ScavTrap " <<  name << " Destractor Called " << std::endl ;}

void ScavTrap::attack(const std::string& target)
{
    if (hitPoints <= 0)
    {
        std::cout << "ScavTrap " << name << " cannot attack" << std::endl;
        return ;
    }
    if (EnergyPoints <= 0)
    {
        std::cout << "ScavTrap " << name << " cannot attack" << std::endl;
        return ;
    }
    EnergyPoints--;
    std::cout << "ScavTrap " << name << " attacks " << target << ", causing " << AttackDamage << " points of damage!" << std::endl;
}
void ScavTrap::guardGate()
{
    if (this->hitPoints)
        std::cout << "ScavTrap " << name << " is now in Gate keeper mode " << std::endl;
    else
        std::cout << "ScavTrap " << name << " Has been dead " << std::endl;

}