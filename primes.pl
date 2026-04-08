#!/usr/bin/perl
use strict;
use warnings;

my @primes = (2);
my $num = 3;

while (@primes < 1000) {
    my $is_prime = 1;
    for my $p (@primes) {
        if ($p * $p > $num) {
            last;
        }
        if ($num % $p == 0) {
            $is_prime = 0;
            last;
        }
    }
    if ($is_prime) {
        push @primes, $num;
    }
    $num += 2;  # Skip even numbers
}

print join("\n", @primes), "\n";
