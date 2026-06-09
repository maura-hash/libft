       				 ##This project has been created as part of the 42 curriculum <gicinzio>!

##Description

    Hiiii this is my first ever **BIG** project in 42, well atleast its big to me.
    The goal is to write my own library with some function of the libc and other functions that may also help me with future projects.

##Instruction
    To compile all of the function just do "make"
    to clean the .o -> "make clean"
    the clean the name of the compiled project -> "make fclean"

##Resources

    I took a lot of inspiritations and mostly help from my peers (thank you walter)
    *AI was used in this project to accompany and guide me to better understanding the exercise that were given to me.*

##Detailed explanation

    1. First Part
    The first part of the project consist in implementing a set of functions from the libc. They behave just like the originals, following the man page. 
    The only "big" difference is in their names, they all start, without exception, with the prefix "ft_".

    2. Second part
    Then in the second part we have some additional function that may or may not be included in the libc.

    3. Third part
    And last, and also least ... we have **linked list!**
    In this third part, we had to implement functions using a structure to manipulate linked list. 
    The structure is  
     ```typedef struct s_list```
     ```{
		void			*content;
		struct s_list	*next;
	}	t_list; 
    
    in line 23->27 of my **PERSONAL** .h file!

