


#define DELIMITEDSTR_MODULE_DOC \
	"Parse strings into lists by head/tail delimited pairs.\n\n" \
	"      Each instance owns its own delimiters. So a programmer can use\n" \
	"      different methods of parsing strings depending on different\n" \
	"      rules.\n\n" \
	"      Import with: from delimterstr import DelimitedStr,KEEP_DELIMITERS, ...\n\n"\
	"               DelimitedStr.add('[',']',DISCARD_DELIMITERS)\n\n" \
    "               DelimitedStr.add('/*', '*/', DISCARD_STRING)\n\n" \
    "               DelimitedStr.add('#', '', DISCARD_STRING)\n\n"    \
    "               DelimitedStr.add('(', ')', DELIMITERS_WITH_STRING)\n\n" \
    "\n\n" \
    "      DELIMITERS_WITH_STRING will allow the ability for a delimiter\n\n" \
    "      to be used with a string, such as `name(strings)`. This will return\n\n" \
    "      list[i] == name\n\n" \
    "      list[i+1] == '('\n\n" \
    "      list[i+2] == strings or '' if empty\n\n"

#define DELIMITEDSTR_CLASS_DOC \
	"The class stores and utilizes the delimiters for splitting strings into\n" \
	"a list.\n" 

#define DELIMITEDSTR_ADD_DELIMITER_DOC \
	"add(head, tail, flags = 0)\n--\n\n" \
	"                                    adds a delimiter of head/tail to the list\n" \
	"                                    with flags.\n" \
	"                                    When tail is an empty string, then the\n" \
	"									 entire string from head to the end of the\n" \
	"                                    string is returned as one list item.\n"

#define DELIMITEDSTR_SET_DELIMITER_DOC \
	"set(index, head, tail, flags = 0)\n--\n\n" \
	"                                    Sets the delimiter of head/tail to the\n" \
	"                                    list at index within the delimiters.\n" \
	"                                    When tail is an empty string, then the\n" \
	"									 entire string from head to the end of the\n" \
	"                                    string is returned as one list item.\n"

#define DELIMITEDSTR_REMOVE_DELIMITER_DOC \
	"remove(index)\n--\n\n" \
	"                                    Removes the delimiter at index.\n"

#define DELIMITEDSTR_SPLIT_DOC \
	"split(string)\n--\n\n" \
	"                                    Converts the string into a list of strings\n" \
	"                                    separated by the delimiters.\n"

#define DELIMITEDSTR_GET_DOC \
	"get(index)\n--\n\n" \
	"   get the delimiters at index and write them to a list.\n"

#define DELIMITEDSTR_LEN_DOC \
	"len()\n--\n\n" \
	"   get the number of delimiters stored.\n"
