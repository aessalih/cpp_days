#ifndef _SPAN_HPP_
# define _SPAN_HPP_

# include <iostream>

class Span {
	private:
		int *arr;
		unsigned int size;
		unsigned int elementsFilled;

	public:
		Span();
		Span(unsigned int N);
		Span(const Span& obj);
		Span& operator=(const Span& obj);
		~Span();

		void    addNumber(int n);
		unsigned int     shortestSpan() const;
		unsigned int     longestSpan() const;

		template <typename T>
		void    addNumber(T begin, T end) {
			if (std::distance(begin, end) + this->elementsFilled >= size) {
				throw std::runtime_error("the Array is already fullfilled :(");
			}
			int i = this->elementsFilled;
			for ( ; begin < end; i++, begin++) {
				this->arr[i] = *begin;
				this->elementsFilled++;
			}
		}
};

#endif