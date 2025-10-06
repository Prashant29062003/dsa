def revStr1(str):
    return str[::-1]

def revStr2(str):
    rev_str = ""
    for char in str:
        rev_str = char + rev_str
    return rev_str


print(revStr1("Hello"))

print(revStr2("prashant"))