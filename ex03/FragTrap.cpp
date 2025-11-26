#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    this->name = name;
    this->hitPoints = 100;
    this->EnergyPoints = 100;
    this->AttackDamage = 30;
    std::cout << "FragTrap " << this->name << " Constractor Called " << std::endl ;
}

FragTrap::FragTrap(void) : ClapTrap("")
{
    this->hitPoints = 100;
    this->EnergyPoints = 100;
    this->AttackDamage = 30;
    std::cout << "FragTrap default constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap &obj) : ClapTrap(obj)
{
    this->hitPoints = obj.hitPoints;
    this->EnergyPoints = obj.EnergyPoints;
    this->AttackDamage = obj.AttackDamage;
    std::cout << "FragTrap " << name << " copy constructor called!" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap &obj)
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

FragTrap::~FragTrap(void) { std::cout << "FragTrap " <<  name << " Destractor Called " << std::endl ;}

void FragTrap::attack(const std::string& target)
{
    if (hitPoints <= 0)
    {
        std::cout << "FragTrap " << name << " cannot attack" << std::endl;
        return ;
    }
    if (EnergyPoints <= 0)
    {
        std::cout << "FragTrap " << name << " cannot attack" << std::endl;
        return ;
    }
    EnergyPoints--;
    std::cout << "FragTrap " << name << " attacks " << target << ", causing " << AttackDamage << " points of damage!" << std::endl;
}
void FragTrap::highFivesGuys()
{
    if (hitPoints)
        std::cout << "Hey, FragTrap " << name << "! Ready for a high-five? Let's do it! ✋😄" << std::endl;
    else
        std::cout << "FragTrap " << name << " Has been dead " << std::endl;
        
}