# Algorithm Steps

# Create a list prime[] of size n+1, initialized as True.

# Mark 0 and 1 as not prime.

# Start from p = 2.

# For each prime p, mark its multiples (2p, 3p, ...) as False.

# Move to the next unmarked number.

# Continue until p*p <= n.

# Print all i where prime[i] == True.

def sieve(n):
    prime = [True] * (n+1)
    prime[0] = prime[1] = False

    p = 2
    while p*p < n:
        if prime[p]:
            for i in range(p*p , n+1, p):
                prime[i] = False
        p += 1

    print(f"Prime numbers upto {n} : ")
    for i in range(2, n+1):
        if prime[i]:
            print(i, end=" ")

sieve(20)
print(" ")
def sieve2(n):
    primes = [True] * (n+1)
    primes[0] = primes[1] = False

    p = 2
    while p*p < n:
        if primes[p]:
            for i in range(p*p, n+1, p):
                primes[i] = False
        p += 1

    print(f"Primes numbers upto {n} :")
    for i in range(2, n+1):
        if primes[i]:
            print(i, end=" ")

sieve2(200)