#include <stdio.h>
#include <string.h>

#define MAX_LINE 1024
#define DELIMS " "

int main(void)
{
  char input_str[MAX_LINE];
  char* token[MAX_LINE/2];
  int token_count = 0;
  char* current_token = NULL;

  printf("Pleas enter a string :\n");
  fgets(input_str, sizeof(input_str) - 1, stdin);

  printf("You have entered : %s", input_str);

  current_token = strtok(input_str, DELIMS);

  while(NULL != current_token){
    token[token_count] = current_token;
    token_count++;
    current_token = strtok(input_str, DELIMS);
  }

  for(int i = 0; i < sizeof(token); i++){
    printf("Token %d: %s\n",i,token[i]);
  }

  return 0;
}
