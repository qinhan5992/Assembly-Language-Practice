# Read a number and print positive multiples of 7 or 11 < n
#
# Before starting work on this task, make sure you set your tab-width to 8!
# It is also suggested to indent with tabs only.
#
# QIN HAN z5565186 6 Feb 2025
#![tabsize(8)]

main:				# int main(void) {

	la	$a0, prompt	# printf("Enter a number: ");
	li	$v0, 4
	syscall

	li	$v0, 5		# scanf("%d", number);
	syscall
	move $t0, $v0
	li $t1, 1
	li $t2, 7
	li $t3, 11
	

loop:
	bgeu $t1, $t0, end
	rem $t4, $t1, $t3
	rem $t5, $t1, $t2
	beqz $t4, print
	beqz $t5, print

continue:
	addi $t1, $t1, 1
	j loop

end:
	li	$v0, 0
	jr	$ra		# return 0

	
print:
	li $v0, 1
	move $a0, $t1
	syscall
	
	li $v0, 11
	li $a0, '\n'
	syscall

	j continue



	.data

prompt:
	.asciiz "Enter a number: "
