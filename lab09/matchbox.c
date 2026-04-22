// HAN QIN 25/03/2025
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "matchbox.h"

struct packed_matchbox pack_matchbox(char *filename) {
    struct packed_matchbox matchbox = {
        .sequence_length = 0,
        .packed_bytes = NULL
    };
    
    
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        return matchbox; 
    }
    
  
    uint8_t len_low, len_high;
    if (fread(&len_low, 1, 1, file) != 1 || fread(&len_high, 1, 1, file) != 1) {
        fclose(file);
        return matchbox; 
    }
    matchbox.sequence_length = (uint16_t)(len_low | (len_high << 8));
    
    
    if (matchbox.sequence_length == 0) {
        fclose(file);
        return matchbox;
    }
     
    size_t packed_size = num_packed_bytes(matchbox.sequence_length);
    
   
    matchbox.packed_bytes = (uint8_t *)malloc(packed_size);
    if (matchbox.packed_bytes == NULL) {
        fclose(file);
        return matchbox; 
    }
    
   
    for (size_t i = 0; i < packed_size; i++) {
        matchbox.packed_bytes[i] = 0;
    }
    
    
    for (uint16_t i = 0; i < matchbox.sequence_length; i++) {
        int c = fgetc(file);
        if (c == EOF) {
            free(matchbox.packed_bytes);
            matchbox.packed_bytes = NULL;
            fclose(file);
            return matchbox; 
        }
      
        uint16_t byte_index = i / 8;
        uint8_t bit_offset = 7 - (i%8) ; 
        
      
        if (c == '1') {
            matchbox.packed_bytes[byte_index] |= (1 << bit_offset);//bitwise operation let the first go 8
        }// matchbox.packed_bytes[byte_index] =  matchbox.packed_bytes[byte_index] |(1 << bit_offset)
       
    }
    
    fclose(file);
    return matchbox;
}