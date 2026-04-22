# Read a number n and print the first n tetrahedral numbers
# https://en.wikipedia.org/wiki/Tetrahedral_number
#
# Before starting work on this task, make sure you set your tab-width to 8!
# It is also suggested to indent with tabs only.
#
# YOUR-NAME-HERE, DD/MM/YYYY

#![tabsize(8)]

.data
prompt:   .asciiz "Enter how many: "   
newline:  .asciiz "\n"                 

.text
main:
    li $v0, 4
    la $a0, prompt
    syscall

    li $v0, 5
    syscall
    move $t0, $v0   

    li $t1, 1       

outer_loop:
    bgt $t1, $t0, end

    li $t2, 0       
    li $t3, 1       

inner_loop:
    bgt $t3, $t1, print_result

    li $t4, 1       

sum_loop:
    bgt $t4, $t3, next_j

    add $t2, $t2, $t4  

    addi $t4, $t4, 1
    j sum_loop

next_j:
    addi $t3, $t3, 1
    j inner_loop

print_result:
    li $v0, 1
    move $a0, $t2
    syscall

    li $v0, 4
    la $a0, newline
    syscall

    addi $t1, $t1, 1
    j outer_loop

end:
    li $v0, 10
    syscall
