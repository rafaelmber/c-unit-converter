double conversion(double (*u_to_si)(double), double (*si_to_u)(double), double val){
	return si_to_u(u_to_si(val));
}