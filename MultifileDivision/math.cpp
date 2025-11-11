#include "math.h"
#include <cmath>


double math_operation(int x, int y, int choise) {

	switch (choise)
	{
	case 1:
		return (x + y);
	case 2:
		return (x - y);
	case 3:
		return (x * y);
	case 4:
		return (double(x) / y);
	case 5:
		return (pow(x, y));
	default:
		break;
	};

};