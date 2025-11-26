# ifndef __DIAMONDTRAP_HPP__
#define __DIAMONDTRAP_HPP__


#include <iostream>
#include "ScavTrap.hpp"
#include "FragTrap.hpp"


class DiamondTrap : public ScavTrap, public FragTrap 
{
    private :
        std::string name;
    public :
        DiamondTrap(std::string name);
        DiamondTrap(void);
        DiamondTrap(const DiamondTrap &obj);
        DiamondTrap& operator=(const DiamondTrap &obj);
        ~DiamondTrap(void);

        void attack(const std::string& target);
        void whoAmI();
};

#endif