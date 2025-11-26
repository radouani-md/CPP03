#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(std::string name)
{
    this->name = name;
    ClapTrap::name = name + "_clap_name";
    this->hitPoints = 100;
    this->EnergyPoints = 50;
    this->AttackDamage = 30;
    std::cout << "DiamondTrap " << this->name << " Constractor Called " << std::endl ;
}

DiamondTrap::DiamondTrap(void) : ClapTrap("")
{
    this->hitPoints = 100;
    this->EnergyPoints = 50;
    this->AttackDamage = 30;
    std::cout << "DiamondTrap default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &obj) : ClapTrap(obj), name(obj.name)
{
    std::cout << "DiamondTrap " << name << " copy constructor called!" << std::endl;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap &obj)
{
    if (this != &obj)
    {
        this->name = obj.name;
        ClapTrap::operator=(obj);
    }
    return (*this);
}

DiamondTrap::~DiamondTrap(void) { std::cout << "DiamondTrap " <<  name << " Destractor Called " << std::endl; }

void DiamondTrap::attack(const std::string& target) { ScavTrap::attack(target); }

void DiamondTrap::whoAmI()
{
    if (hitPoints)
        std::cout << "DiamondTarp name is " << name << " , ClapTrap name is " << ClapTrap::name << std::endl;
    else
        std::cout << "DiamondTarp " << name << " Has been Dead " << std::endl;

}