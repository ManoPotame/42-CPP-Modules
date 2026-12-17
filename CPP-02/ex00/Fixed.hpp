#include <iostream>

class	Fixed
{
	private:
		int					_fixed;
		static const int	_fractBits;

	public:
		Fixed();
		Fixed(const Fixed&	input);
		Fixed&	operator=(const Fixed& input);
		~Fixed();
		int getRawBits( void ) const;
		void setRawBits( int const raw );
};
