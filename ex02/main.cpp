#include "FragTrap.hpp"


int main()
{
    FragTrap obj1 = FragTrap("Mohammed");
    obj1.attack("Staika");
    obj1.beRepaired(8);
    obj1.highFivesGuys();
    obj1.takeDamage(100);
    obj1.attack("Staika");
    obj1.takeDamage(8);
    obj1.attack("Staika");
    
}