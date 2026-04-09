#include<stdio.h>
#include<string.h>
#include<time.h>
char  user_input[]; 
int main()
{
	system("cls");
	printf("                    Welcome\n"           );
	printf("                    HOW CAN I HELP YOU? \n    ");
	{
		printf("OPEN ");
		gets(user_input);
		if(strcmp(user_input,"exit")==0)
		{
			system("cls");
			printf("Ok byeee\n");
			
		}
			else if(strcmp(user_input,"hi")==0)
		{
			system("cls");
			printf("HELLO :) \n");
			
		}
			else if(strcmp(user_input,"chrome")==0)
		{
			printf("Ok sir , OPENING CHORME BROWSER... \n");
			system("start chrome");
	}
		else if(strcmp(user_input,"notepad")==0)
		{
			
			printf("Ok sir , OPENING NOTEPAD... \n");
			system("start notepad");
	}
		else if(strcmp(user_input,"cmd")==0)
		{
			printf("Ok sir , OPENING CMD TERMINAL  \n");
			system("start cmd");
	}
		else if(strcmp(user_input,"time")==0)
		{
			time_t s, val =1;
			struct tm*  current_time;
			s = time(NULL);
			current_time = localtime(&s);
			printf("Time==>%02d:%02d:%02d\n",current_time->tm_hour,current_time->tm_min,current_time->tm_sec);
	}
		else if(strcmp(user_input,"youtube")==0)
		{
			printf("Ok sir , OPENING YOUTUBE....  \n");
			system("start http://youtube.com");
	}
		else if(strcmp(user_input,"spotify")==0)
		{
			printf("Ok sir , OPENING SPOTIFY....  \n");
			system("start spotify");
	}
		
		else if(strcmp(user_input,"gmail")==0)
		{
			printf("Ok sir , OPENING GMAIL....  \n");
			system("start www.gmail.com");
	}	else if(strcmp(user_input,"edge")==0)
		{
			printf("Ok sir , OPENING MICROSOFT EDGE....  \n");
			system("start www.microsoftedge.com");
	}
	
	
		else if(strcmp(user_input,"ra one songs")==0)
		{
			printf("Ok sir , OPENING RA ONE PLAYLIST....  \n");
			system("start https://open.spotify.com/search/ra%20one");
	}
		return 0;
}
}
