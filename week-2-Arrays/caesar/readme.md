\# CS50 Caesar



A C program that encrypts messages using Caesar's cipher by shifting each alphabetical character by a given key.



\## Features



\- Accepts the encryption key through a command-line argument.

\- Validates that the key contains only digits.

\- Rejects missing or extra command-line arguments.

\- Encrypts uppercase and lowercase letters.

\- Wraps letters around the alphabet (Z → A).

\- Preserves spaces, punctuation, and other non-alphabetical characters.

\- Supports non-negative integer keys.



\## Technologies



\- C

\- `stdio.h`

\- `cs50.h`

\- `string.h`

\- `ctype.h`

\- `stdbool.h`

\- `stdlib.h`



\## How It Works



The program follows four main steps:



1\. Accepts an encryption key through a command-line argument.

2\. Validates the key and converts it from a string to an integer.

3\. Prompts the user to enter plaintext.

4\. Rotates each alphabetical character by the specified key and displays the resulting ciphertext.

