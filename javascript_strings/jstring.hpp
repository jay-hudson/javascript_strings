#ifndef __jstring_hpp__
#define __jstring_hpp__

#include <string>
#include <memory>
#include <algorithm>

template<class CharT, class Traits>
struct vyv {

};

template<
	class CharT,
	class Traits = std::char_traits<CharT>,
	class Allocator = std::allocator<CharT>
>
class basic_jstring :
	private std::basic_string<CharT,Traits,Allocator>{
	using string_type = std::basic_string<CharT, Traits, Allocator>;
public:
	using traits_type = typename string_type::traits_type;
	using value_type = typename string_type::value_type;
	using allocator_type = typename string_type::allocator_type;
	using size_type = typename string_type::size_type;
	using difference_type = typename string_type::difference_type;
	using reference = typename string_type::reference;
	using const_reference = typename string_type::const_reference;
	using pointer = typename string_type::pointer;
	using const_pointer = typename string_type::const_pointer;
	using iterator = typename string_type::iterator;
	using const_iterator = typename string_type::const_iterator;
	using reverse_iterator = typename string_type::reverse_iterator;
	using const_reverse_iterator = typename string_type::const_reverse_iterator;
	static const size_type npos = string_type::npos;

	CharT& operator[](size_t position) { return string_type::operator[](position);  }
	const CharT& operator[](size_t position) const { return string_type::operator[](position);  }

	basic_jstring(const char* value) : string_type(value){  }
	basic_jstring() { }

	basic_jstring(basic_jstring& in) { string_type::operator=(in.c_str()); }
	basic_jstring(string_type& in) { string_type::operator=(in.c_str()); }
	basic_jstring& operator=(basic_jstring& in) { 
		string_type::operator=(in.c_str());
		return *this;
	}
	basic_jstring& operator=(const char* in) {
		string_type::operator=(in);
		return *this;
	}
	basic_jstring& operator=(string_type& in) { 
		string_type::operator=(in.c_str()); 
	}

	iterator begin() { return string_type::begin();  }
	const_iterator begin() const { return string_type::begin();  }
	const_iterator cbegin() const { return string_type::cbegin(); }
	
	iterator end() { return string_type::end(); }
	const_iterator end() const { return string_type::end(); }
	const_iterator cend() const { return string_type::cend(); }

	reverse_iterator rbegin() { return string_type::rbegin(); }
	const_reverse_iterator rbegin() const { return string_type::rbegin(); }
	const_reverse_iterator crbegin() const { return string_type::crbegin(); }

	reverse_iterator rend() { return string_type::rend(); }
	const_reverse_iterator rend() const { return string_type::rend(); }
	const_reverse_iterator crend() const { return string_type::crend(); }

	basic_jstring padStart(size_type width, CharT fill=Traits::to_char_type(' ')) const {
		basic_jstring ret;
		ret = string_type::c_str();
		ret.insert(0, width, fill);
		return ret;
	}
	basic_jstring padEnd(size_type width, CharT fill=Traits::to_char_type(' ')) const {
		basic_jstring ret;
		ret = string_type::c_str();
		ret.insert(string_type::length(), width, fill);
		return ret;
	}
	basic_jstring repeat(int reps) const {
		basic_jstring ret;
		for (int cnt(0); cnt < reps; ++cnt) ret += *this;
		return ret;
	}

#pragma warning( push )
#pragma warning( disable : 4267 )
	basic_jstring substr(int position) {
		int len = string_type::length();
		if (position >= len) return basic_jstring(); //position > length : return blank string;
		return string_type::c_str() + (position + (len * (position < 0)));
	}

	basic_jstring substring(int start, int end) {
		int len = string_type::length();
		if (start == end) return basic_jstring();
		//negative numbers become 0
		if (start < 0) start = 0;
		if (end < 0) end = 0;
		if (end < start) {
			int tmp = end;
			end = start;
			start = tmp;
		}

		if (start >= len) return basic_jstring();
		if (end > len) end = len;
		const char* ret = string_type::c_str();
		return string_type(&ret[start],&ret[end]).c_str();
	}
#pragma warning( pop )
	size_type length() const { return string_type::length();  }
	const char* c_str() const { return string_type::c_str(); }

	basic_jstring toUpperCase() {
		basic_jstring ret(*this);
		std::transform(ret.begin(),ret.end(),ret.begin())
	}
	basic_jstring toLowerCase()

};

typedef basic_jstring<char> jstring;


#endif
