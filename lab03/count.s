# read a number n and print the integers 1..n one per line
#
# Before starting work on this task, make sure you set your tab-width to 8!
# It is also suggested to indent with tabs only.
#
# QIN HAN z5565186 6 Feb 2025

#![tabsize(8)]

main:                 		# int main(void)
	la	$a0, prompt	# printf("Enter a number: ");
	li	$v0, 4
	syscall

	li	$v0, 5		# scanf("%d", number);
	syscall
	move $t0, $v0

	li $t1, 1




	#li	$a0, 42		# printf("%d", 42);
	#li	$v0, 1
	#syscall

	


loop:
	bgt $t1, $t0, end
	
	li $v0, 1
	move $a0, $t1
	syscall
	addi $t1,$t1,1

	li $v0, 11
	li $a0, '\n'
	syscall

	j loop



end:
	li	$v0, 0
	jr	$ra		# return 0

	.data
prompt:
	.asciiz "Enter a number: "
