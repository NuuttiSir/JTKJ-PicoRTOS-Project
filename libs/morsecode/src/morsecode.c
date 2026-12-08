#include "morsecode/morsecode.h"
#include <inttypes.h>
#include <ctype.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
const char *char_to_morse(char c){
  c = toupper(c);
      if (c >= 'A' && c <= 'Z') return morseLookupTable[c - 'A'];
    if (c >= '0' && c <= '9') return morseLookupTable[26 + c - '0'];
    return NULL;
}



