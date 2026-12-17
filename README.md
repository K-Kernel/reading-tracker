# reading-tracker
A program so I can track my webnovels instead of using my notes. I have been using notes app, to track the books I read. It works, but it lacks features I would like to add. Using webnovel or reading apps doesn't work as well, because I read from a variety of apps, it's easier to have a centralised reading tracker on my phone.

Start with the minimum, write and read from a file.

## Sat 12 Dec
My rule for features is "add only what you need" and it needs to be the minimum, simple version possible. For example I like to organise the books into alphabeticorder but I will not be searching so it doesn't matter.  

## Sun 13 Dec
Writing into a file is done. Now there is 2 problems:
[x] It overwrites the file instead of appending
[x] It allows to write the same book twice

The first is solvable by changin the ofstream to fstream, but I am not sure for the second. I will just create a function that scan the files and found for a match. 

## Wed 16 Dec
I finished the `in_the_library` function. The name could be improve, but this will do for now. I can start adding the books to it, however there are some inconveniences:
[ ] Only add one book at time.
[ ] Comparison break if string are not both lowercase, for example book and Book would count as separate books even though they are the same.
[ ] Wrong spelled names could still enter the database

Third one needs to be carefull implemented, therefore I will defer it for now. In addition a fucntion that allows me to update the pages and one that display can books I read. Is a display function really needed? For 5 files could be good but after having more 20 it would just be to much to read, so I don't think i need that. I will just add a search function that's probably what i want , just being capable of typing a book and get where i last stop reading.
