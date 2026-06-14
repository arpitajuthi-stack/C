/*  Write a program that deletes all the elements in an array which match a search key. */

#include<stdio.h>               //header
int main()                      //main open
{
    int i,j,skey;               //i used for loops , skey used to store search key
    int m=0;                    //it store how many value found same as search key in array

    int arr[]={13,44,37,28,13,37,94,58,65,73};         //array initialization

    printf("Array is : \n");

    for(i=0;i<10;i++)
        printf("%d ",arr[i]);                //print array

    printf("\nEnter A Search Key : ");       //Enter Key to search array

    scanf("%d",&skey);                       //store in key

    for(i=0;i<10;i++)                        //loop to match search key
    {
        if(arr[i]==skey)                    //if search key matched
            {
                m++;                     //if matched then increment

                for(j=i;j<10-m;j++)      //loop reach to n-m (10-1=9)

                arr[j]=arr[j+1];        //shifting array element
            }
    }

    printf("Array after delete search key element \n");

    for(i=0;i<10-m;i++)                //print after delete element
        printf("%d ",arr[i]);//print array

}           //main end
