#include "DiamondTrap.hpp"


int main()
{
    DiamondTrap obj1 = DiamondTrap("Mohammed");
    obj1.attack("Bouchaaib");
    obj1.beRepaired(8);
    obj1.takeDamage(107);
    obj1.whoAmI();
    obj1.takeDamage(1);
    obj1.whoAmI();
    obj1.attack("Bouchaaib");
    
}