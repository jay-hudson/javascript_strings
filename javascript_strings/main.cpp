// main.cpp
// javascript_strings
// by Jay K. Hudson

#include <iostream>
#include <string>
#include <iterator>
#include <algorithm>
#include <streambuf>

#include "jstring.hpp"


template<typename CharT> using _traits = std::char_traits<char>;
template<typename CharT> using _allic = std::allocator<char>;

constexpr auto yyy = std::char_traits<char32_t>::to_char_type(' ');

std::ostream& operator<< (std::ostream& stream, const jstring & str) {
	return stream << str.c_str();
}

int main(void) {
	const char* out_str = "0123456789";
	jstring bum(out_str);

	(std::cout << "substring (0,9)\t" << bum.substring(0, 9)).put('\n');
	(std::cout << "substring (9,0)\t" << bum.substring(9, 0)).put('\n');
	(std::cout << "substring (2,2)\t" << bum.substring(2, 2)).put('\n');
	(std::cout << "substring (9,8)\t" << bum.substring(9, 8)).put('\n');
	(std::cout << "substring (900,8)\t" << bum.substring(900, 8)).put('\n');
	(std::cout << "substring (8,900)\t" << bum.substring(8, 900)).put('\n');
	(std::cout << "substring (900,902)\t" << bum.substring(900, 902)).put('\n');

	jstring dick(out_str);

	dick.padEnd(10);
	std::cout << "dick\t[" << dick.padEnd(10).padStart(10) << "]\n";




	//std::cout << bum.substring(7,9) << '\n';
	//std::cout << bum.substring(9,7) << '\n';
	
	return 0;
}
