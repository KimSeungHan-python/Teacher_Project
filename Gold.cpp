#include "Gold.h"

IGold::IGold()
{
	Price = new int;
	*Price = 1;
}

IGold::~IGold()
{
	delete Price;
}
