#ifndef _morsecode
#define _morsecode
#include <stddef.h>
#include <stdbool.h>

/* =========================
 *  CONSTANTS AND MACROS
 * ========================= */

#define MORSE_DOT '.'
#define MORSE_DASH '-'
#define MORSE_SPACE ' '
#define _MORSE_MAX_SYMBOL_LEN 4

/**
 * @brief 
 * Morse code status enum
 * 
 * Used when building morse code strings
 */
enum morsecode_status {
  MORSE_OK,
  MORSE_INVALID_INPUT,
  MORSE_BUF_OVERFLOW,
  MORSE_NULL_INPUT,
  MORSE_MSG_READY
};

/**
 * @brief
 * Struct for holding morse alphabets using tuples
 * 
 * An example of the tuple: {".-", 'A'}
 * 
 */
typedef struct {
  const char *morse; /*<A character encoded in morsecode */
  char character; /*< A character */
} MorseCode;

/**
 * @brief 
 * A lookup table for the morse alphabet
 */
static const MorseCode morseLookupTable[] = {
    {".-", 'A'},    {"-...", 'B'},  {"-.-.", 'C'},  {"-..", 'D'},
    {".", 'E'},     {"..-.", 'F'},  {"--.", 'G'},   {"....", 'H'},
    {"..", 'I'},    {".---", 'J'},  {"-.-", 'K'},   {".-..", 'L'},
    {"--", 'M'},    {"-.", 'N'},    {"---", 'O'},   {".--.", 'P'},
    {"--.-", 'Q'},  {".-.", 'R'},   {"...", 'S'},   {"-", 'T'},
    {"..-", 'U'},   {"...-", 'V'},  {".--", 'W'},   {"-..-", 'X'},
    {"-.--", 'Y'},  {"--..", 'Z'},  {"-----", '0'}, {".----", '1'},
    {"..---", '2'}, {"...--", '3'}, {"....-", '4'}, {".....", '5'},
    {"-....", '6'}, {"--...", '7'}, {"---..", '8'}, {"----.", '9'},
};

/**
 * @brief
 * A Function that converts a morse alphabet to a ASCII char
 * @param c A morse alphabet to be converted
 * @return An ASCII char in success, NULL on failure
 */
static const char *char_to_morse(char c){
  for (size_t i = 0; i < sizeof(morseLookupTable) / sizeof(morseLookupTable[0]);
       i++) {
    if (morseLookupTable[i].character == c) {
      return morseLookupTable[i].morse;
    }
  }
  return NULL;
}


#endif