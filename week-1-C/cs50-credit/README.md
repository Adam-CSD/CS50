CS50 Credit



A C program that validates credit card numbers using Luhn's Algorithm and identifies the card issuer (American Express, Mastercard, or Visa).



Features



Validates card numbers using Luhn's checksum algorithm.



Identifies American Express, Mastercard, and Visa.



Checks card number length and starting digits.



Rejects invalid card numbers.



Technologies



C



CS50 Library



How It Works



The program follows three main steps:



Calculates the Luhn checksum by doubling every other digit, starting from the second-to-last digit.



Checks whether the total sum is divisible by 10.



Checks the card's length and starting digits to identify its type.

