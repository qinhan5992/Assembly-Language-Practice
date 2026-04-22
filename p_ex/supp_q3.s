# DPST1092 23T1 ... supp, question 3
# The provided code reads an integer and
# prints out the number 42 on a newline.
# Modify this program such that its output
# matches that of supp_q3.c

main:

	li	$v0, 5		# syscall 5: read_int
	syscall			#
	move	$t0, $v0	# scanf("%d", &...);

	# ADD/MODIFY CODE HERE

	li	$v0, 1		# syscall 1: print_int
	li	$a0, 42		# 
	syscall			# printf("%d", 42);

	li	$v0, 11		# syscall 11: print_char
	li	$a0, '\n'	#
	syscall			# putchar('\n');

	li	$v0, 0
	jr	$ra		# return 0;
