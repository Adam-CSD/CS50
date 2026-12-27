\# CS50 Substitution



A C program that encrypts messages using a substitution cipher based on a user-provided 26-character key.



\## Features



\- Accepts a 26-character substitution key through command-line arguments.

\- Validates that the key contains only alphabetical characters.

\- Checks for duplicate letters, regardless of case.

\- Encrypts plaintext using the substitution key.

\- Preserves uppercase and lowercase letters.

\- Leaves spaces, punctuation, and other non-alphabetical characters unchanged.



\## Technologies



\- C

\- `stdio.h`

\- `cs50.h`

\- `string.h`

\- `ctype.h`



\## How It Works



The program follows four main steps:



1\. Accepts and validates the substitution key provided through command-line arguments.

2\. Prompts the user to enter plaintext.

3\. Encrypts each alphabetical character using the corresponding position in the substitution key and ASCII arithmetic.

4\. Preserves the original letter case and outputs the resulting ciphertext.

