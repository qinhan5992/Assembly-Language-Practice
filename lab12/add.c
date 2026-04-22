#include <stdio.h>
#include <stdint.h>
#include <assert.h>

#include "add.h"
/// HAN QIN z5565186
// return the MIPS opcode for add $d, $s, $t
uint32_t make_add(uint32_t d, uint32_t s, uint32_t t) {
    uint32_t result =  (0x2 << 4);
    d = (d & 0x1F) << 11;
    t = (t & 0x1F) << 16;
    s = (s & 0x1F) << 21;
    result = result | d | t | s;
    return result; // REPLACE WITH YOUR CODE

}
