#ifndef POOL_HPP
# define POOL_HPP

/*
 *  Manages a collection of reusable templated TType objects,
 *  provided to the user via a Pool::Object class.
 *
 *  This class (Pool) handles the acquirable pointer (aqcuire), and releases (how to release) it back to 
 *  the pool when needed, calling the destructor of the TType (calls ~Object() is this a method of Pool?)
 *  object but without deallocating the memory .
 *
 *  From what I understand this means Pool handles memory allocation, I guess i set the max memory when instantiating?
 *  Then object assigns the memory i guess?
 */
template <typename T> class	Pool{
public:
	class Object {
		public:
			Object();
			~Object();
			TType* operator -> () //Returns the pointer stored within the Pool::Object.
		private:
	}

	//Creates a Pool::Object
	//containing a pre-allocated object,
	//using the constructor with parameters as defined by TArgs definition.
	template<typename ... TArgs>	Pool::Object<TType>	acquire(TArgs&& p_args);
	//release method()?
private:
	//Allocates a certain number of TType objects withing the Pool.
	void	resize(cpmst size_t& numberOfObjectStored); //public or private?
};

#endif
