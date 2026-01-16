# Week I: Task Recover a message using Bash:

In the task folder, there is a file called 'encoded'. It contains a crypted message. Unfortunately, it's a type of encryption you haven't encountered before, but luckily, you have received five files that are said to contain the key to decrypt the file.

Each of the keys is itself a riddle; each decoded key will provide clues for deciphering the message and the next key. The first clue is in the name of the key files; each file represents a species of animal whose order is based on the first appearance of the species.

The trick to solving the first file is as follows: the text can be decoded by mapping to one of the first 26 prime numbers prefixed with an 'x' to each letter of the alphabet (a-z). So x2 = a, x3 = b, x5 = c, x7 = d, etc. Punctuation marks, spaces, and accented letters remain unchanged. For example, the cryptotext *'x5x2ïx'* would be decoded to *'caïd'*.

Write a program to decode the first key document. Decrypting this first puzzle will help unlock the remaining keys. You will write decryption programs for the subsequent keys each time.

Finally, you will write a **bash** script that decodes the *encoded* file. Your program should transfer the plain-text to a file called *decoded* (decoded).

**Hints**

```
For character conversion from hexadecimal (base 16) or octal (base 8) to char (character):

- hex to str: 1. convert hex to int -> 2. char(int) # hex must be prefixed with 0x
- oct to str: 1. convert oct to int -> 2. char(int) # oct must be prefixed with 0o

You might find useful to write the following functions:

- Conversion to and from Octal numbers oct
- Conversion to and from Binary bin()
- Conversion to and from Unicode to String

() | bina() | hexa() | str() | char()

Caesar cipher encryption is also known as the Caesar cipher or Caesar code.

```


## Submission:
 - Create a branch on Github with your name, separated by an underscore (i.e Tabara_Keita_Branch)
 - Write a bash script that will automatically decode the encryption
 - You must create a folder named task1 on your branch
 - In which you will copy all of the encryption and your decypher.sh 
 - Submit on the last day of the Month