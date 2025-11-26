#ifndef __FRAGTRAP_HPP__
# define __FRAGTRAP_HPP__

#include <iostream>
#include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap
{
    public :
        FragTrap(std::string name);
        FragTrap(void);
        FragTrap(const FragTrap &obj);
        FragTrap& operator=(const FragTrap &obj);
        ~FragTrap(void);

        void attack(const std::string& target);
        void highFivesGuys(void);
};


#endif