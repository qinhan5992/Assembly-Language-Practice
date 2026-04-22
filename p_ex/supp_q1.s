# DPST1092 23T1 ... supp exam, question 1

# The provided code reads one integer and prints it.
# Modify it so that it reads two integers (x and y) 
# and prints out the result of the following calculation 
# 1 + x % y

main:
	li	$v0, 5		# syscall 5: read_int
	syscall			#
	move	$t0, $v0	# scanf("%d", &x);

	# TODO: complete this code so that its behaviour
	#       matches the provided C code

	li	$v0, 1		# syscall 1: print_int
	move	$a0, $t0	#
	syscall			# printf("%d", x);

	li	$v0, 11		# syscall 11: print_char
	li	$a0, '\n'	#
	syscall			# printf("\n");

	li	$v0, 0
	jr	$ra		# return 0;
