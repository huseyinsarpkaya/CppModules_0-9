#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <stdexcept>
#include <iostream>

template <typename T>
class Array 
{
	private:
		T *data;
		unsigned int    len;

	public:
		Array() : data(NULL), len(0) {}

		Array(unsigned int size) : len(size) 
		{
			data = (size > 0) ? new T[size]() : NULL;
		}

		Array(const Array& other) : len(other.len)
		{
			data = (len > 0) ? new T[len] : NULL;
			unsigned int i = 0;
			while (i < len)
			{
				data[i] = other.data[i];
				i++;
			}
		}

		Array& operator=(const Array& other) 
		{
			if (this != &other) 
			{
				if (this->data)
					delete[] this->data;
				
				this->len = other.len;
				if (this->len > 0) 
				{
					this->data = new T[this->len];
					for (unsigned int i = 0; i < this->len; i++)
						this->data[i] = other.data[i];
				}
				else 
				{
					this->data = NULL;
				}
			}
			return (*this);
		}

		~Array() 
		{
			delete[] this->data;
		}

		T& operator[](unsigned int index) 
		{
			if (index >= this->len)
				throw std::out_of_range("Index out of bounds");
			return (this->data[index]);
		}

		const T& operator[](unsigned int index) const 
		{
			if (index >= this->len)
				throw std::out_of_range("Index out of bounds");
			return (this->data[index]);
		}

		unsigned int size() const 
		{
			return (this->len);
		}
};

#endif