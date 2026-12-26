\# CS50 Readability



A C program that calculates the approximate U.S. grade level required to understand a text using the Coleman-Liau index.



\## Features



\- Counts alphabetical characters.

\- Counts words.

\- Counts sentences.

\- Calculates the Coleman-Liau readability index.

\- Determines the approximate reading grade level.

\- Handles texts below Grade 1 and above Grade 16.



\## Technologies



\- C

\- `stdio.h`

\- `cs50.h`

\- `ctype.h`

\- `math.h`

\- `string.h`



\## How It Works



The program follows three main steps:



1\. Prompts the user to enter a text.

2\. Counts letters, words, and sentences, then calculates the average number of letters and sentences per 100 words.

3\. Applies the Coleman-Liau formula to determine and display the approximate reading grade level.

