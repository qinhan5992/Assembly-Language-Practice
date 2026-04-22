# Read three numbers `start`, `stop`, `step`
# Print the integers bwtween `start` and `stop` moving in increments of size `step`
#
# Before starting work on this task, make sure you set your tab-width to 8!
# It is also suggested to indent with tabs only.
#
# QIN HAN z5565186

#![tabsize(8)]
.text


main:
li   $v0, 4
    la   $a0, prompt1
    syscall
    
    li   $v0, 5
    syscall
    move $t0, $v0
    
    li   $v0, 4
    la   $a0, prompt2
    syscall
    
    li   $v0, 5
    syscall
    move $t1, $v0
    
    li   $v0, 4
    la   $a0, prompt3
    syscall
    
    li   $v0, 5
    syscall
    move $t2, $v0
    
    blt  $t1, $t0, check_negative_step
    j    check_positive_step
    
check_negative_step:
    bltz $t2, loop_decreasing
    j    end
    
check_positive_step:
    bgtz $t2, loop_increasing
    j    end
    
loop_increasing:
    move $t3, $t0
loop_inc:
    bgt  $t3, $t1, end
    
    li   $v0, 1
    move $a0, $t3
    syscall
    
    li   $v0, 4
    la   $a0, newline
    syscall
    
    add  $t3, $t3, $t2
    j    loop_inc
    
loop_decreasing:
    move $t3, $t0
loop_dec:
    blt  $t3, $t1, end
    
    li   $v0, 1
    move $a0, $t3
    syscall
    
    li   $v0, 4
    la   $a0, newline
    syscall
    
    add  $t3, $t3, $t2
    j    loop_dec
    
end:
    li $v0, 10
    syscall

	.data
prompt1:
	.asciiz "Enter the starting number: "
prompt2:
	.asciiz "Enter the stopping number: "
prompt3:
	.asciiz "Enter the step size: "
newline: .asciiz "\n"
