# DPST1092 23T1 ... supp exam, question 8

# The provided code reads a line of input from the user,
# and then prints out "Is substring\n" on a new line.
# Modify it so that it evaluates the inputted boolean
# expression such that it matches supp_q8.c 

#################################################################################
# .DATA
# DO NOT MODIFY THE DATA SEGMENT
	.data
text:
	.space	256
pattern:
	.space  256


# Useful strings
msg_result_false:
	.asciiz	"Is NOT substring\n"
msg_result_true:
	.asciiz	"Is substring\n"
#################################################################################
# .TEXT <main>
	.text
main:
	#ADD/MODIFY CODE TO COMPLETE THIS FUNCTION

	li	$v0, 8			# syscall 8: read_string
	la	$a0, text		#
	la	$a1, 256		#
	syscall				# fgets(text, 256, stdin)

	li	$v0, 4			# syscall 4: print_string
	la	$a0, msg_result_true	#
	syscall				# printf("%s", "Is substring\n");

	li	$v0, 0			#
	jr	$ra			# return 0;


#################################################################################
# .TEXT <is_substring>
is_substring:
	# COMPLETE THIS FUNCTION
	jr	$ra

#################################################################################
# .TEXT <match>
match:
	# COMPLETE THIS FUNCTION
	jr	$ra


