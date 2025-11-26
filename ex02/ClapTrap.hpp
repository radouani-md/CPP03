# ifndef __CLAPTRAP_HPP__
# define __CLAPTRAP_HPP__

#include <iostream>

class ClapTrap
{
    protected :
        std::string name;
        unsigned int         hitPoints;
        unsigned int         EnergyPoints;
        unsigned int         AttackDamage;
    public :
        ClapTrap(std::string name);
        ClapTrap(void);
        ClapTrap(const ClapTrap &obj);
        ClapTrap& operator=(const ClapTrap &obj);
        ~ClapTrap(void);

        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);

};


#endif