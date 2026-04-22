
#HAN QIN z5565186 24 Feb 2025

########################################################################
# .DATA
# Here are some handy strings for use in your code.
	.data
prompt_m_str:	.asciiz	"Enter m: "
prompt_n_str:	.asciiz	"Enter n: "
result_str_1:	.asciiz	"Ackermann("
result_str_2:	.asciiz	", "
result_str_3:	.asciiz	") = "

########################################################################
# .TEXT <main>
		.text
main:
main_prologue:
	begin
    push $ra                 
    push $s0                
    push $s1               
main_body:
    li    $v0, 4               
    la    $a0, prompt_m_str     
    syscall
    li    $v0, 5                
    syscall
    move  $s0, $v0              
    li    $v0, 4                
    la    $a0, prompt_n_str     
    syscall
    li    $v0, 5                
    syscall
    move  $s1, $v0              
    move  $a0, $s0              
    move  $a1, $s1              
    jal   ackermann             
    move  $t0, $v0              
    li    $v0, 4                
    la    $a0, result_str_1     
    syscall
    li    $v0, 1                
    move  $a0, $s0              
    syscall
    li    $v0, 4                
    la    $a0, result_str_2     
    syscall
    li    $v0, 1                
    move  $a0, $s1              
    syscall
    li    $v0, 4                
    la    $a0, result_str_3     
    syscall
    li    $v0, 1                
    move  $a0, $t0              
    syscall
	li    $a0, '\n'                
    li    $v0, 11             
    syscall
main_epilogue:
    pop $s1                     
    pop $s0                    
    pop $ra       
	end             
    li    $v0, 0                
    jr    $ra                   

ackermann:
	begin
    push $ra                
    push $s0               
    push $s1                 
    move  $s0, $a0              
    move  $s1, $a1              
    bnez  $s0, ackermann_recursive 
    addi  $v0, $s1, 1           
    j     ackermann_epilogue    
ackermann_recursive:
    bnez  $s1, ackermann_double_recursive 
    addi  $a0, $s0, -1          
    li    $a1, 1                
    jal   ackermann             
    j     ackermann_epilogue    
ackermann_double_recursive:
    addi  $a0, $s0, 0           
    addi  $a1, $s1, -1          
    jal   ackermann             
    move  $a1, $v0              
    addi  $a0, $s0, -1          
    jal   ackermann             
ackermann_epilogue:
    pop $s1               
    pop $s0                    
    pop $ra  
	end                  
    jr    $ra
