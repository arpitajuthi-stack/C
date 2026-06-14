/* Write a program that deletes the first element in an array which matches a search key. */

#include<stdio.h>                 //header
int main()                        //main open
{
    int i,skey;                  //i used for loops , skey used to store search key
    int m=0;                     //used to check value found of not if not found then no element will delete

    int arr[]={13,44,37,28,13,37,94,58,65,73};       //array initialization

    printf("Array is : \n");

    for(i=0;i<10;i++)
        printf("%d ",arr[i]);      //print array

    printf("\nEnter A Search Key : ");  //Enter Key to search array

    scanf("%d",&skey);            //store in key

    for(i=0;i<10;i++)             //loop to match search key
    {
        if(arr[i]==skey)         //if search key matched
        {
            m++;
            break;                //break loop
        }
    }

    for(i;i<10-m;i++)             //loop reach to n-1 (10-1=9)
        arr[i]=arr[i+1];          //shifting array element

    printf("Array after delete one search key element \n");

    for(i=0;i<9;i++)              //print after delete element
        printf("%d ",arr[i]);     //print array

}        //main end

