def print1(n):
    for i in range(0, n):
        for j in range(0, n):
            print("* ", end="")
        print()
def print2(n):
    for i in range(0, n):
        for j in range(0, i+1):
            print("* ", end="")
        print()
def print3(n):
    for i in range(0,n):
        for j in range(0,i+1):
            print(j+1, " ", end="")
        print()
def print4(n):
    for i in range(0, n):
        for j in range(0, i+1):
            print(i+1, " ", end="")
        print()
def print5(n):
    for i in range(0, n):
        for j in range(0, n - i):
            print("* ",end="")
        print()
def print6(n):
    for i in range(0, n):
        for j in range(0, n - i):
            print(j+1, " ", end="")
        print()
def print7(n):
    for i in range(0, n):
        for j in range(0, n-i-1):
            print(" ",end="")
        for j in range(0,2*i+1):
            print("*",end="")
        print()
def print8(n):
    for i in range(0, n):
        for j in range(0, i+1):
            print(" ", end="")
        for j in range(0, 2*(n-i)-1):
            print("*",end="")
        print()

def print9(n):
    for i in range(0, n):
        for j in range(0, n-i-1):
            print(" ", end="")
        for j  in range(0, (2*i)+1):
            print("*", end="")
        print()
    for i in range(0, n):
        for j in range(0, i):
            print(" ",end="")
        for j in range(0, 2*(n-i)-1):
            print("*",end="")
        print()

def print10(n):
    for i in range(0, n):
        for j in range(0, i+1):
            print("*",end="")
        print()
    for i in range(0, n):
        for i in range(0, n-i):
            print("*",end="")
        print()


#  1
#  01
#  101
#  0101
#  10101
def print11(n):
    st = 1
    for i in range(0, n):
        if (i%2 == 0 ): st = 1
        else: st = 0
        for j in range(0, i+1):
            print(st, end="")
            st = 1 - st
        print()
    
# 1      1
# 12    21
# 123  321
# 12344321
def print12(n):
    # st = 1
    for i in range(0, n):
        for j in range(0, i+1):
            print(j+1, end="")
        for j in range(0, 2*(n-i-1)):
            print(" ",end="")
        for j in range(i+1, 0, -1):
            print(j, end="")
        print()
        
# 1  
# 2  3  
# 4  5  6
# 7  8  9  10
# 11  12  13  14  15
def print13(n):
    st = 1
    for i in range(0, n):
        for j in range(0, i+1):
            print(st, " ",end="")
            st += 1
        print()

# A
# AB
# ABC
# ABCD
# ABCDE
def print14(n):
    # ch = 'A'
    for i in range(0,n):
        for j in range(0, i+1):
            print(ch, end="")
            ch = chr(ord('A') + 1)   # ord() -> convert 'ch' into ASCII number AND chr() -> convert number to character
        print()

# ABCDE
# ABCD
# ABC
# AB
# A
def print15(n):
    for i in range(0, n):
        # ch = 'A'
        for j in range(0, n-i):
            print(ch, end="")
            ch = chr(ord('A') + 1)
        print()

# A
# BB
# CCC
# DDDD
# EEEEE
def print16(n):
    for i in range(0, n):
        ch = chr(ord('A') + i)
        for j in range(0, i+1):
            print(ch,end="")
        ch = chr(ord('A') + 1)
        print()


def print17(n):
    for i in range(0,n):
        for j in range(0, n-i-1):
            print("-", end="")
        ch = 'A'    
        breakpoint = (2*i+1)//2
        for j in range(0, (2*i+1)):
            if(j <= breakpoint):
                print(ch, end="")
                ch = chr(ord(ch) + 1)
            else:
                print(ch, end="")
                ch = chr(ord(ch) - 1)
        print()

# E  
# D  E  
# C  D  E
# B  C  D  E
# A  B  C  D  E
def print18(n):
    for i in range(0, n):
        ch = chr(ord('E') - i)
        for j in range(i+1):
            print(ch, " ",end="")
            ch = chr(ord(ch) + 1)
        print()
        
# **********
# ****  ****
# ***    ***
# **      **
# *        *
# *        *
# **      **
# ***    ***
# ****  ****
# **********
def print19(n):
    for i in range(0, n):
        for j in range(0, n-i):
            print("*",end="")
        for j in range(0, 2*i):
            print(" ",end="")
        for j in range(0, n-i):
            print("*",end="")
        print()
    for i in range(0, n):
        for j in range(0, i+1):
            print('*',end="")
        for j in range(0, 2*(n-i-1)):
            print(" ",end="")
        for j in range(0, i+1):
            print("*",end="")
        print()

#  12345678910
#1 *        *
#2 **      **
#3 ***    ***
#4 ****  ****
#5 **********
#6 ****  ****
#7 ***    ***
#8 **      **
#9 *        *
def print20(n):
    for i in range(0,n):
        for j in range(i+1):
            print("*",end="")
        for j in range(2*(n-i-1)):
            print(" ",end="")
        for j in range(i+1):
            print("*",end="")
        print()
    for i in range(n-2, -1,-1):
        for j in range(0,i+1):
            print("*",end="")
        for j in range(2*(n-i-1)):
            print(" ",end="")
        for j in range(0,i+1):
            print("*",end="")
        print()

# *****
# *   *
# *   *
# *   *
# *****
def print21(n):
    for i in range(0, n):
        for j in range(0,n):
            if(i == 0 or i == n-1 or j == 0 or j == n-1):
                print("*",end="")
            else:
                print(" ",end="")
        print()


# 3 3 3 3 3
# 3 2 2 2 3  
# 3 2 1 2 3  
# 3 2 2 2 3
# 3 3 3 3 3

def print22(n):
    size = 2 * n -1
    for i in range(0, size):
        for j in range(0, size):
            top = i
            left = j
            right = size - 1 - j
            bottom = size - 1 - i
            print(n - min(top,bottom, left, right),end="")
        print()
            



# print1(5)
# print2(5)
# print3(5)
# print4(5)
# print5(5)
# print6(5)
# print7(5)
# print8(5)
# print9(5)
# print10(5)
# print11(5)
# print12(4)
# print13(5)
# print14(5)
# print15(5)
# print16(5)
# print17(5)
# print18(5)
# print19(5)
# print20(5)
# print21(4)
print22(4)

