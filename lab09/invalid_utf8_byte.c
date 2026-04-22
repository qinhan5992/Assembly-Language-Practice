// Given an UTF-8 string, return the index of the first invalid byte.
// If there are no invalid bytes, return -1.
// QIN HAN 2025/23/05
// Do NOT change this function's return type or signature.
//int invalid_utf8_byte(char *utf8_string) {
    
    // TODO: implement this function

  //  return -1;
//}
int invalid_utf8_byte(const char *str) {
    int i = 0;
    while (str[i] != '\0') {
        unsigned char c = (unsigned char)str[i];
        if (c <= 0x7F) {
            i++;
            continue;
        }

        int num_bytes = 0;
        //1110 0000 if 1100 then == C0 otherwise larger it would be E0
        if ((c & 0xE0) == 0xC0) {
    
            num_bytes = 2;
        
        } else if ((c & 0xF0) == 0xE0) {
            num_bytes = 3;
        } else if ((c & 0xF8) == 0xF0) {
            num_bytes = 4;
        } else {
            return i;
        }

        for (int j = 1; j < num_bytes; j++) {
            if (str[i + j] == '\0') {
                return i + j;
            }
            // check if 10xx xxxx with  & 1100 0000 if  != 1000 0000 then it is not 
            if ((str[i + j] & 0xC0) != 0x80) {
                return i + j;
            }
        }
        // check if it is more but i dont think it is neccesary 

        ///if ((str[i + num_bytes] & 0xC0) == 0x80) {
           // return i + num_bytes;
        //}
        i += num_bytes;
    }
    return -1;
}