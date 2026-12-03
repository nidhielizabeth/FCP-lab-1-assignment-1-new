#include <stdio.h>
int main()
      {//Check small case letter using conditional
      char ch;
      printf("Enter a Character: ");
      scanf(" %c", ch);
      (ch >= 'a' && ch<='z')
      ? printf("'c' is a lowercase letter\n", ch)
      : printf("'c' is not a lowercase letter\n", ch);
      return 0;
      }
