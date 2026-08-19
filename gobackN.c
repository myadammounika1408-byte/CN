#include<stdio.h>
int main()
{
	int windowsize,totalframes;
	int frames[100];
	int i;
	printf("Enter window sizes: ");
	scanf("%d",&windowsize);
	printf("\nEnter no of frames to transmit:");
	scanf("%d",&totalframes);
	printf("\n Enter %d frames :",totalframes);
	for(i=1;i<=totalframes;i++)
	{
	    scanf("%d",&frames[i]);
	 }
	 printf("\nSliding window protocol simulation [assuming no frame loss/complex]\n");
	 printf("Sender sends %d frames at a time and wait for acknowledgement\n\n",windowsize);
	 for( i=1;i<=totalframes;i++)
	 {
	    printf("%d",frames[i]);
	    if(i % windowsize==0){
	    printf("\nAcknowledgement of above frames is received by sender\n\n");
	    }
	 }
	 if(totalframes%windowsize !=0){
	  printf("\nAcknowledgement of above frames is received by sender\n");
	 }
	 return 0;
}
