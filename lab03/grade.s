# read a mark and print the corresponding UNSW grade
#
# Before starting work on this task, make sure you set your tab-width to 8!
# It is also suggested to indent with tabs only.
#
# QIN HAN z5565186 6 Feb 2025

#![tabsize(8)]
	.text
main:
	la	$a0, prompt	# printf("Enter a mark: ");
	li	$v0, 4
	syscall

	li	$v0, 5		# scanf("%d", mark);
	syscall
	move $t0, $v0

	#la	$a0, fl		# printf("FL\n");
	#li	$v0, 4
	#syscall
	bltu $t0, 50, print_fl
	bltu $t0, 65, print_ps
	bltu $t0, 75, print_cr
	bltu $t0, 85, print_dn
	b print_hd

	li	$v0, 0
	jr	$ra		# return 0

print_fl:
	la	$a0, fl		# printf("FL\n");
	li	$v0, 4
	syscall
	li	$v0, 0
	jr	$ra	

print_ps:
	la	$a0, ps		# printf("FL\n");
	li	$v0, 4
	syscall
	li	$v0, 0
	jr	$ra	

print_cr:
	la	$a0, cr		# printf("FL\n");
	li	$v0, 4
	syscall
	li	$v0, 0
	jr	$ra	

print_dn:
	la	$a0, dn		# printf("FL\n");
	li	$v0, 4
	syscall
	li	$v0, 0
	jr	$ra	

print_hd:
	la	$a0, hd		# printf("FL\n");
	li	$v0, 4
	syscall
	li	$v0, 0
	jr	$ra	

	.data
prompt:
	.asciiz "Enter a mark: "
fl:
	.asciiz "FL\n"
ps:
	.asciiz "PS\n"
cr:
	.asciiz "CR\n"
dn:
	.asciiz "DN\n"
hd:
	.asciiz "HD\n"
