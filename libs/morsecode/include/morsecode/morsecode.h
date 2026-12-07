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



#endif