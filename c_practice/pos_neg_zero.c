#include <stdio.h>




int main()
{
	puts("hello");
	while(1)
	{	
		int user_input;
		puts("enter a number");
		scanf("%d", &user_input);
		
		if(user_input == 1234)
		{
			puts("good bye");
			break;
		}	

		switch((user_input > 0) - (user_input < 0))
		{
			case 1:
				puts("number is positive");
				break;
			case -1:
				puts("number is negative");
				break;	
			case 0:
				puts("number is zero");
				break;
			default:
				puts("invalid input");
		}

	}
	return 0;
}
