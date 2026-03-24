basic_jstring length
char_type charAt(int position);
char_type at(int position);
char_type operator[](int position);
unsigned short charCodeAt(int position);
unsigned short codePointAt(int position);
basic_jstring concat(const char* left);
basic_jstring concat(const std::string& left);
basic_jstring concat(const std::jstring& left);

basic_jstring slice()
basic_jstring substring(int,int);
basic_jstring substr(int);
basic_jstring toUpperCase();
basic_jstring toLowerCase();
bool isWellFormed();
basic_jstring toWellFormed();
basic_jstring trim();
basic_jstring trimStart();
basic_jstring trimEnd();
basic_jstring padStart( int width, char fill );
basic_jstring padEnd( int width, char fill );

basic_jstring repeat(int);
basic_jstring replace()
basic_jstring replaceAll()
basic_jstring split