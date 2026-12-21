
# delimitedstr

    This is a library for generating a list of strings via a list of delimiters.


## Class


### DelimitedStr

    add(head, tail)            Add a delimiter with head and tail. flags default to KEEP_DELIMITERS  
    add(head, tail, flags)     Add a delimiter with flags.    
                                         add_delimiter will write to the first free position of delimiters.  

    set(x, head, tail)         Set the delimiter at x with head and tail.  
    set(x, head, tail, flags)  Set the delimiter at x with head, tail, and flags.  
                                         
                               if tail is "" or None, then the item will be from head to the end  
                               of the string.  

    remove(x)                  Remove the delimiter at x.  

    len()                      Get the length of the delimiters.
    get(x)                     Return a list of the head, tail, and flags of the delimiter at x.  
                                         Returns empty item if no delimiter exists at that position.  

    split(string)              Convert string into a list.  
                               Strings without delimiters are returned as single elements in the list.  

### Example Usage

```
from delimitedstr import DelimitedStr, KEEP_DELIMITERS, DISCARD_DELIMITERS, DISCARD_STRING, DELIMITERS_WITH_STRING

delm = DelimitedStr()                      # Each instance will have its own delimiters.

delm.add("(", ")", DELIMITER_WITH_STRING)  # The purpose of this is if on something like 'alpha(1,2,3)' is 
                                           # encountered, it will become '"alpha", "(", "1,2,3"' in the 
                                           # string list split returns, and 'alpha()' will return 
                                           # '"alpha", "(", ""'. It will throw an error if the delimiters 
                                           # don't match and the string list will not be created.

delm.add("\"", "\"")                       # flags default to 0.

delm.add("#", "")                          # If tail is null, then the entire string is returned as
                                           # one item to the end of the string.
delm.add("c:", ";", DISCARD_TAIL)          # Will return the string between "c:this string;" and not
                                           # keep the ';' character at the end of the string.

# Input a string here.
s = "this is a test"

A = delm.split(s)
```

### Notes on the delimiters

    The delimiters are stored in a predefined list which grows when needed. 
    To save on allocations and code execution, removing an item doesn't remove
    the space that was created. The purpose of `DelimitedStr.add()` is to 
    overwrite the first empty item to the new delimiter. So if a delimiter is 
    ever removed, then another `.add()` will overwrite that space. 

### Error handling:

  * SyntaxError For errors with the delimiters.
   
### How to install:
   
Requires a c compiler and Python development headers.

    pip install git+https://github.com/molbolom/DelimitedStr
