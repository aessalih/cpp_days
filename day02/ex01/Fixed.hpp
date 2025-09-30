#ifndef _FIXED_HPP
# define _FIXED_HPP

# include <iostream>
# include <cmath>

class Fixed {
	private:
		static	const	int	fractionalBits = 8;
		int					fixedPointValue;

	public:
		Fixed();
		Fixed(const int n);
		Fixed(const float fixedPointValue);
		Fixed(const Fixed &obj);
		Fixed&	operator=(const Fixed& fpv);
		
		int		getRawBits(void) const;
		void	setRawBits(int const raw);
		float	toFloat(void) const;
		int		toInt(void) const;
		
		~Fixed();
};

std::ostream&	operator<<(std::ostream& os, const Fixed& a);

#endif