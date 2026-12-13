# reading-tracker
I program so I can track my reading instead of using my notes
I have been using notes app from my Iphone to track the books I read , and the page I stay. Most reading apps offer that,but because I read a range of books from different apps it was just easier to have a centralised reading tracker on my phone, also I don't like to create account therefore when i delete the app how the progress goes with it.

I am thinking to start basic, just a data structure to hold book title and the last page i stay. Don't need to be persistent yet  ( meaning survive closing the program), I don't need compelte or incomplete status just store and a way to add the book I read


## Sat 12 Dec
I previously mention that did not need to be persistent but if it's not i can't use it , therefore now I need to make it persistent. My first reason its a database but for a project like this , using a database seems to much work and I jsut want the minimal that work until there is a feature that i want that justify it. So I will just be reading and writign to a file , I like to organise into alphabetic order but because i will not be searching it doesn't matter and even if i was i could just into a map O(n log n) that is fast enoguh.  

## Sun 13 Dec
Now it writes the input into a file. Now there is two problem:
 - It overwrites the file everytime i run the script
 - If I write the same book twice , I will have duplicates

For the first one I think is just one paremeter when i do ofstream , but for the second I am thinking that before adding just scan to see if the book is already there.
