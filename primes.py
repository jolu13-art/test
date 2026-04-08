#!/usr/bin/env python3

import math

primes = [2]
num = 3

while len(primes) < 1000:
    is_prime = True
    for p in primes:
        if p * p > num:
            break
        if num % p == 0:
            is_prime = False
            break
    if is_prime:
        primes.append(num)
    num += 2  # Skip even numbers

print("\n".join(str(p) for p in primes))
