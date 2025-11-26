#include "ScavTrap.hpp"


int main()
{
    ScavTrap obj1 = ScavTrap("Mohammed");
    
    obj1.attack("Bouazza");
    obj1.takeDamage(90);
    obj1.beRepaired(20);
    obj1.takeDamage(10);
    obj1.beRepaired(20);
    obj1.attack("Bouazza");
    obj1.guardGate();
    obj1.takeDamage(40);
    obj1.attack("Bouazza");
    
}