def revString(str):
    if len(str) <= 1:
        return str
    
    return revString(str[1:]) + str[0]

print(revString("Lolipop"))