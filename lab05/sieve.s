# Sieve of Eratosthenes
# https://en.wikipedia.org/wiki/Sieve_of_Eratosthenes
# HAN QIN z5565186

# Constants
ARRAY_LEN = 1000
   
main:
    li $t0, 2           # i = 2

loop_prologue:
    bge $t0, ARRAY_LEN, loop_end # if (i >= 1000), exit

    la $t1, prime       # Load base address of prime array
    add $t2, $t1, $t0   # Address of prime[i]
    lb $t3, 0($t2)      # Load prime[i]

    beqz $t3, next_i    # if prime[i] == 0, skip printing

    # Print i
    move $a0, $t0
    li $v0, 1
    syscall

    # Print newline
    li $v0, 4
    la $a0, newline
    syscall

    # Mark multiples of i as non-prime
    move $t4, $t0       # j = i
    mul $t4, $t4, 2     # j = 2 * i

inner_loop:
    bge $t4, ARRAY_LEN, next_i # if (j >= 1000), continue

    add $t5, $t1, $t4   # Address of prime[j]
    sb $zero, 0($t5)    # prime[j] = 0

    add $t4, $t4, $t0   # j += i
    j inner_loop

next_i:
    addi $t0, $t0, 1    # i++
    j loop_prologue

loop_end:
    li $v0, 10          # Exit syscall
    syscall
	.data
prime:
	.byte	1:ARRAY_LEN		# uint8_t prime[ARRAY_LEN] = {1, 1, ...};
newline:
    .asciiz "\n"         # Newline for printing

    .text
    .globl main