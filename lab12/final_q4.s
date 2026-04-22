# return the number of peaks in an array of integers
#HAN QIN z5565186
# A peak is a value that is both preceded and succeeded
# by a value smaller than itself
#
# ie:
# Both the value before and the value after the current value
# are smaller than the current value
#
# eg:
# [1, 3, 2, 5, 4, 4, 9, 0, 1, -9, -5, -7]
#     ^     ^        ^     ^       ^
# The value 3, 5, 9, 1, -5 are all peaks in this array
# So your function should return 5

.text
.globl final_q4

final_q4:
	# YOU DO NOT NEED TO CHANGE THE LINES ABOVE HERE


	# REPLACE THIS LINE WITH YOUR CODE
	li      $t0, 0         
    li      $t1, 1        
    addi    $t2, $a1, -1   
    ble     $a1, 2, end_loop


# ADD ANY EXTRA FUNCTIONS BELOW THIS LINE
loop:
   
    bge     $t1, $t2, end_loop
    sll     $t3, $t1, 2    
    add     $t3, $a0, $t3  
    lw      $t3, ($t3)     

    # Load array[i-1] into $t4
    addi    $t4, $t1, -1    
    sll     $t4, $t4, 2     
    add     $t4, $a0, $t4   
    lw      $t4, ($t4)     
    addi    $t5, $t1, 1    
    sll     $t5, $t5, 2    
    add     $t5, $a0, $t5  
    lw      $t5, ($t5)     

    
    ble     $t3, $t4, skip_increment

    
    ble     $t3, $t5, skip_increment

  
    addi    $t0, $t0, 1     

skip_increment:
    addi    $t1, $t1, 1     
    j       loop

end_loop:
  
    move    $v0, $t0
    jr      $ra