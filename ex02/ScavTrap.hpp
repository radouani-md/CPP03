# ifndef __SCAVTRAP__
# define __SCAVTRAP__

#include <iostream>
#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
    public :
        ScavTrap(std::string name);
        ScavTrap(void);
        ScavTrap(const ScavTrap &obj);
        ScavTrap& operator=(const ScavTrap &obj);
        ~ScavTrap(void);

        void attack(const std::string& target);
        void guardGate();
};


#endif