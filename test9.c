#include<stdio.h>
#include<string.h>
int main(int argc,char* argv[],char* envp[])
{
	int i=0;
	while(envp[i])
	{
		char *ret = strtok(envp[i],"=");
		if(strcasecmp(ret,argv[1])==0)
		{
			char *val = strtok(NULL,"=");
			printf("%s",val);
			break;
		}
		i++;
	}
	if(envp[i]==NULL )
	{
		printf("not found\n");
	}
}
