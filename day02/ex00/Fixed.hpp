#ifndef _FIXED_HPP
# define _FIXED_HPP

# include <iostream>

class Fixed {
	private:
		static	const	int	fractionalBits = 8;
		int					fixedPointValue;

	public:
		Fixed();
		Fixed(const Fixed &obj);
		Fixed&	operator=(const Fixed& fpv);
		
		int	getRawBits(void) const;
		void	setRawBits(int const raw);
		
		~Fixed();
};

#endif