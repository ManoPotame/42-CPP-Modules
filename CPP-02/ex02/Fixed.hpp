#include <iostream>
#include <cmath>

class Fixed
{
	private:
			int					_fixed;
			static const int	_fractBits;
	public:
								Fixed();
								Fixed(const Fixed&	input);
								Fixed(const int& value);
								Fixed(const float& value);
								~Fixed();
		int						getRawBits( void ) const;
		void					setRawBits( int const raw );
		float					toFloat() const;
		int						toInt() const;
		bool					operator>(const Fixed& comp)const;
		bool					operator>=(const Fixed& comp)const;
		bool					operator<(const Fixed& comp)const;
		bool					operator<=(const Fixed& comp)const;
		bool					operator==(const Fixed& comp)const;
		bool					operator!=(const Fixed& comp)const;
		Fixed					operator+(const Fixed& add);
		Fixed					operator-(const Fixed& sub);
		Fixed					operator*(const Fixed& mult);
		Fixed					operator/(const Fixed& div);
		Fixed&					operator++();
		Fixed					operator++(int);
		Fixed&					operator--();
		Fixed					operator--(int);
		Fixed&					operator=(const Fixed& value);
		static Fixed&			min(Fixed& a, Fixed& b);
		static const Fixed&		min(const Fixed& a, const Fixed& b);
		static Fixed&			max(Fixed& a, Fixed& b);
		static const Fixed&		max(const Fixed& a, const Fixed& b);
};
	std::ostream&	operator<<(std::ostream& os, const Fixed& fixed);
