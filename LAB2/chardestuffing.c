#include<stdio.h>
#include<string.h>

void main() {
    int i=0,j=0,n;
    char a[20],b[100]; 

    printf("Enter the Stuffed Frame:\n");
    scanf("%s",b);
    n=strlen(b);
    if(n < 11) {
        printf("Invalid Frame Size\n");
        return;
    }
    i = 6; 
    while(i < n - 5) {
        if(b[i]=='d' && b[i+1]=='i' && b[i+2]=='e') {
            if(b[i+4]=='d' && b[i+5]=='i' && b[i+6]=='e') {
                a[j++] = b[i+3]; 
                i += 7;       
            }
            else if(b[i+3]=='d' && b[i+4]=='i' && b[i+5]=='e') {
                a[j++] = 'd';
                a[j++] = 'i';
                a[j++] = 'e';
                i += 6;          
            }
           
            else {
                a[j++] = b[i++];
            }
        }
        else {
            
            a[j++] = b[i++];
        }
    }
    a[j]='\0'; 

    printf("\nString After Destuffing :\n %s \n",a);
}

