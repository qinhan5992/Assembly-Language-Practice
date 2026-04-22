# Reads 10 numbers into an array
# printing 0 if they are in non-decreasing order
# or 1 otherwise.
# HAN QINEz5565186, 16 FEB 2025

# Constants
ARRAY_LEN = 10

main:
	# Registers:
	#  - $t0: int i
	#  - $t1: temporary result
	#  - $t2: temporary result
	#  TODO: add your registers here

scan_loop__init:
	li	$t0, 0				# i = 0;
scan_loop__cond:
	bge	$t0, ARRAY_LEN, scan_loop__end	# while (i < ARRAY_LEN) {

scan_loop__body:
	li	$v0, 5				#   syscall 5: read_int
	syscall					#   
						#
	mul	$t1, $t0, 4			#   calculate &numbers[i] == numbers + 4 * i
	la	$t2, numbers			#
	add	$t2, $t2, $t1			#
	sw	$v0, ($t2)			#   scanf("%d", &numbers[i]);

	addi	$t0, $t0, 1			#   i++;
	j	scan_loop__cond			# }
scan_loop__end:

	# TODO: add your code here!
print_loop:
	li	$t0, 0				# i = 0;
	li  $t5, 0
	li  $t4, 0
print_loop__cond:
	bge	$t0, ARRAY_LEN, print_loop__end	# while (i < ARRAY_LEN) {
print_loop__body:
	li	$v0, 5				#   syscall 5: read_int
	syscall					#   
						#
	mul	$t1, $t0, 4			#   calculate &numbers[i] == numbers + 4 * i
	la	$t2, numbers			#
	add	$t2, $t2, $t1
	#addi $t4, $2,-4			#
	lw	$t3, ($t2)			#   scanf("%d", &numbers[i]);
	#lw	$t6, ($t4)
	bgt $t4, $t3, decreasing
next:
	move $t4, $t3
	addi	$t0, $t0, 1			#   i++;
	j	print_loop__cond		
decreasing:
	li $t5, 1
	j next		
				# printf("%c", '\n');
print_loop__end:
	li	$v0, 1				# syscall 1: print_int
	move $a0, $t5 			#
	syscall	

	li	$v0, 11				# syscall 11: print_char
	li	$a0, '\n'			#
	syscall		

	li	$v0, 0
	jr	$ra				# return 0;

	.data
numbers:
	.word	0:ARRAY_LEN			# int numbers[ARRAY_LEN] = {0};
