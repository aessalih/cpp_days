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
		bool	operator > (const Fixed& obj);
		bool	operator < (const Fixed& obj);
		bool	operator >= (const Fixed& obj);
		bool	operator <= (const Fixed& obj);
		bool	operator == (const Fixed& obj);
		bool	operator != (const Fixed& obj);
		Fixed	operator + (const Fixed& obj) const;
		Fixed	operator - (const Fixed& obj) const;
		Fixed	operator * (const Fixed& obj) const;
		Fixed	operator / (const Fixed& obj) const;
		Fixed	operator ++ (int);
		Fixed	operator -- (int);
		Fixed&	operator ++ ();
		Fixed&	operator -- ();
		static Fixed&	min(Fixed& n1, Fixed& n2);
		static	const Fixed&	min(const Fixed& n1, const Fixed& n2);
		static Fixed&	max(Fixed& n1, Fixed& n2);
		static	const Fixed&	max(const Fixed& n1, const Fixed& n2);

		
		~Fixed();
};

std::ostream&	operator<<(std::ostream& os, const Fixed& a);

#endif