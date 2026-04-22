#z5565186
    .text
main:
    li $v0, 4
    la $a0, prompt
    syscall

    li	$v0, 0
	jr	$ra	
    .data
prompt:
    .asciiz "Well, this was a MIPStake!\n"