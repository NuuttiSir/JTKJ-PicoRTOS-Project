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
#define _MORSE_MAX_SYMBOL_LEN 5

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
 * A lookup table for the morse symbols
 * From indexes 0-25 A-Z, from indexes 26-35 0-9
 */

 static const char *morseLookupTable[] = {
    ".-",    "-...",  "-.-.",  "-..",
    ".",     "..-.",  "--.",   "....",
    "..",    ".---",  "-.-",   ".-..",
    "--",    "-.",    "---",   ".--.",
    "--.-",  ".-.",   "...",   "-",
    "..-",   "...-",  ".--",   "-..-",
    "-.--",  "--..",  "-----", ".----",
    "..---", "...--", "....-", ".....",
    "-....", "--...", "---..", "----.",
};
/**static const MorseCode morseLookupTable[] = {
    {".-", 'A'},    {"-...", 'B'},  {"-.-.", 'C'},  {"-..", 'D'},
    {".", 'E'},     {"..-.", 'F'},  {"--.", 'G'},   {"....", 'H'},
    {"..", 'I'},    {".---", 'J'},  {"-.-", 'K'},   {".-..", 'L'},
    {"--", 'M'},    {"-.", 'N'},    {"---", 'O'},   {".--.", 'P'},
    {"--.-", 'Q'},  {".-.", 'R'},   {"...", 'S'},   {"-", 'T'},
    {"..-", 'U'},   {"...-", 'V'},  {".--", 'W'},   {"-..-", 'X'},
    {"-.--", 'Y'},  {"--..", 'Z'},  {"-----", '0'}, {".----", '1'},
    {"..---", '2'}, {"...--", '3'}, {"....-", '4'}, {".....", '5'},
    {"-....", '6'}, {"--...", '7'}, {"---..", '8'}, {"----.", '9'},
};*/

/**
 * @brief
 * A Function that returns a morse alphabet to a ASCII char
 * @param c A morse alphabet to be converted
 * @return An ASCII char in success, NULL on failure
 */
const char *char_to_morse(char c);

/**
 * 
 * @brief
 * Parses a null-terminated string representing a single morse symbol
 * 
 * @todo This should be done with a binary search tree
 * 
 * @return 
 */
char morse_to_char(const char *str);
#endif