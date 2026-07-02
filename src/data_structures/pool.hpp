#ifndef POOL_HPP 
# define POOL_HPP 

class	Pool{
public:

private:
	void	resize(cpmst size_t& numberOfObjectStored);
	template<typename ... TArgs>	Pool::Object<TType>	acquire(TArgs&& p_args);
};

#endif
