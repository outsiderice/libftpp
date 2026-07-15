#ifndef POOL_HPP 
# define POOL_HPP 

/*
 *  Manages a collection of reusable templated TType objects,
 *  provided to the user via a Pool::Object class. This class
 *  handles the acquirable pointer, and releases it back to 
 *  the pool when needed, calling the destructor of the TType
 *  object but without deallocating the memory.
 */
template <typename T> class	Pool{
public:
	class Object {
		Object();
		~Object();
		//TType* operator -> (): Returns the pointer stored within the Pool::Object.
	}

	//Creates a Pool::Object
	//containing a pre-allocated object, 
	//using the constructor with parameters as defined by TArgs definition.
	template<typename ... TArgs>	Pool::Object<TType>	acquire(TArgs&& p_args);
private:
	//Allocates a certain number of TType objects withing the Pool.
	void	resize(cpmst size_t& numberOfObjectStored);

};

#endif
