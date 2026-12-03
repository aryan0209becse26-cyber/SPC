#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], result[200];
    int choice;

    do
    {
        printf("\n----- STRING FUNCTIONS MENU -----\n");
        printf("1. strlen() - Find length\n");
        printf("2. strcat() - Concatenate strings\n");
        printf("3. strcpy() - Copy string\n");
        printf("4. strcmp() - Compare strings\n");
        printf("5. strrev() - Reverse string\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", str1);

                printf("Length = %d", (int)strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                strcpy(result, str1);
                strcat(result, str2);

                printf("Concatenated string = %s", result);
                break;

            case 3:
                printf("Enter a string: ");
                scanf("%99s", str1);

                strcpy(result, str1);

                printf("Copied string = %s", result);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                if(strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                printf("Enter a string: ");
                scanf("%99s", str1);

                // Reverse string manually
                int i, len;
                len = strlen(str1);

                for(i = 0; i < len / 2; i++)
                {
                    char temp = str1[i];
                    str1[i] = str1[len - i - 1];
                    str1[len - i - 1] = temp;
                }

                printf("Reversed string = %s", str1);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 6);

    return 0;
}