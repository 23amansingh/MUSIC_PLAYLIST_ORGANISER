// C program to create music playlist organiser:
#include<stdio.h>
#include<stdlib.h>
struct music_node
{ char music_name[50];
struct music_node*next;
};
typedef struct music_node MUSIC;
void create_music_node(MUSIC*start,MUSIC*music_node,int n)
{int i;
for(i=1;i<n;i++)
{ music_node=(MUSIC*)malloc(sizeof(MUSIC));
printf("enter the name of %d music\n",i+1);
scanf("%s",music_node->music_name);
start->next=music_node;
start=music_node;
}
}
void play_music_node(MUSIC*start,int n)
{ int i;
printf("play music playlist\n");
for(i=0;i<n;i++)
{ printf("%s->",start->music_name);
start=start->next;
}
}
void add_at_start(MUSIC*start,int n)
{printf("enter the new music node\n");
MUSIC*music_node;
music_node=(MUSIC*)malloc(sizeof(MUSIC));
printf("enter the music name\n");
scanf("%s",music_node->music_name);
music_node->next=start;
start=music_node;
n++;
printf("play music playlist after adding one music node at starting\n");
int i;
for(i=0;i<n;i++)
{ printf("%s->",start->music_name);
start=start->next;
}
}
void add_at_last(MUSIC*start,int n)
{MUSIC*temp,*music_node;
temp=start;
printf("enter the music name\n");
music_node=(MUSIC*)malloc(sizeof(MUSIC));
scanf("%s",music_node->music_name);
music_node->next=NULL;
int i;
for(i=0;i<n-1;i++)
{temp=temp->next;
}
temp->next=music_node;
n++;
printf("play music playlist after adding one music node at last\n");
for(i=0;i<n;i++)
{ printf("%s->",start->music_name);
start=start->next;
}
}
void del_from_first(MUSIC*start,int n)
{ MUSIC*temp;
temp=start;
start=temp->next;
printf("play music playlist after removing one music node from starting\n");
while(start!=NULL)
{printf("%s->",start->music_name);
start=start->next;
}
}
void del_from_last(MUSIC*start,int n)
{MUSIC*temp;
temp=start;
while(temp->next->next!=NULL)
{temp=temp->next;
}
temp->next=NULL;
printf("play music playlist after removing one music node from last\n");
while(start!=NULL)
{printf("%s->",start->music_name);
start=start->next;
}
}
int main()
{ int n;
printf("\nwelcome to music playlist manager\n");
printf("\npress 1 for creation of music playlist\n");
printf("\npress 2 for play music play list\n");
printf("\npress 3 for add music node at starting of music playlist\n");
printf("\npress 4 for add music node at the end of music playlist\n");
printf("\npress 5 for delete music node from starting of music playlist\n");
printf("\npress 6 for delete music node from ending of music playlist\n");
printf("\npress 7 for exit\n");
printf("\nenter the no of music node\n");
scanf("%d",&n);
MUSIC*start=NULL,*music_node;
music_node=(MUSIC*)malloc(sizeof(MUSIC));
printf("enter the names of music\n ");
printf("enter the name of 1 music\n");
scanf("%s",music_node->music_name);
if(start==NULL)
{ start=music_node;
start->next=NULL;
}
while(1)
{int choice;
printf("\nenter your choice\n");
scanf("%d",&choice);
switch(choice)
{case 1:create_music_node(start,music_node,n);
break;
case 2:play_music_node(start,n);
break;
case 3:add_at_start(start,n);
break;
case 4:add_at_last(start,n);
break;
case 5:del_from_first(start,n);
break;
case 6:del_from_last(start,n);
break;
case 7:exit(1);
break;
}
}
}
