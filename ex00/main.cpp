#include "ClapTrap.hpp"


int main()
{
    ClapTrap obj1 = ClapTrap("Mohammed");
    
    obj1.attack("Bob");
    obj1.takeDamage(9);
    obj1.beRepaired(10);
    obj1.takeDamage(0);
    obj1.attack("Bob");
    obj1.attack("Bob");
    obj1.attack("Bob");
    obj1.attack("Bob");
    obj1.attack("Bob");
    obj1.attack("Bob");
    obj1.attack("Bob");
    obj1.takeDamage(0);
    obj1.beRepaired(20);
    obj1.takeDamage(0);
}