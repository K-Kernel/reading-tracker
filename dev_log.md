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
[x] Only add one book at time. (Solved on Fri 18 Dec)
[ ] Comparison break if string are not both lowercase, for example book and Book would count as separate books even though they are the same.
[ ] Wrong spelled names could still enter the database

Third one needs to be carefull implemented, therefore I will defer it for now. In addition a fucntion that allows me to update the pages and one that display can books I read. Is a display function really needed? For 5 files could be good but after having more 20 it would just be to much to read, so I don't think i need that. I will just add a search function that's probably what i want , just being capable of typing a book and get where i last stop reading.

## Thu 17 Dec
My idea did not produce the expected results, I can either debug or change the structure. Here is the snipper of code:
```

  while (true) {
    std::cout << ">> Book name: ";
    std::getline(std::cin, book);

    if (book == "q") {
      break;
    }

    std::cout << ">> Page: ";
    std::cin >> page;
    std::cout << std::endl;

    // store the book and page into a file
    if (!is_in_library(library, book)) {
      library << book << "," << page << '\n';
    } else {
      std::cout << "You already have put this book in the library";
    }
  }

```
The idea was simply while there is no break, mark by the input being q, the program keeps asking input checking if it exist and append to the files. However there is two bugs when i run the code. First is a format bug, after getting the first input the next the next message comes in the format of ``` >> Book name: >> Page: ``` and the second is that by pressing after entering the second command or the q it doesn't break it just keep priting Book name and page.

After a smal experimentation, removing the code and only left the top half up to break works fine, only when adding the page input the 2 bugs appear therefore theculprit its the ```cin ``` and for the formating my guess would be that the print command runs before the getline command therefore the terminal prints it before getting the input although more test its needed

commenting std::cin out solve the 2 problems so I found the problem , my question is why, the documenation seems to offer some hints on why for example std::cin tie return output. I would need to learn how cin works under the hood and that would be more work than necessary so i will jsut use std::getline and then send it from a string to a int.

Actually a easier approach it's to treat everthing as string and then when i need to do somethign numerical just transform it from string to int. Now the two previously problem are solve but the check seems to not be working

## Fri 18 Dec
It's working now, unfornetally need to ask AI. The problem was that after scanning the file for find a duplicate book, when it reach the end and it read past the eof byte the file goes to a not good state , and stays there forever unless i clear it. Now that this is solve I can add multiple books. Next is display information in and comparison rosbustenss.

Displaying information invites another question that is should a create a search mode or use the fact that when you type a book and its duplicate I just show the information about it ? I find teh second idea simpler and easier to implement , but it seems to invite some future complications. 

should I add arguments so the code knows wether the user wants to add a book , add multiple books or search for a current book? I like this idea but before this I will create the search function. Just a loop so it's 

I feel like if a create another search function it would just be another `is_in_library ` function with a different name , so I will just use the is_in_library function
