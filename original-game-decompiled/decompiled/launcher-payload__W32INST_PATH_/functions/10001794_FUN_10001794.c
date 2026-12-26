
/* ==== FUN_10001794 @ 10001794 ==== 
 * signature: char * __cdecl FUN_10001794(char * param_1, char * param_2)
 * body: 10001794-100017ba
 */

char * __cdecl FUN_10001794(char *param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_2;
  while ((cVar1 != '\0' && (cVar1 = *param_2, cVar1 != '\x7f'))) {
    param_2 = param_2 + 1;
    *param_1 = cVar1;
    param_1 = param_1 + 1;
    cVar1 = *param_2;
  }
  *param_1 = '\0';
  if (*param_2 == '\x7f') {
    param_2 = param_2 + 1;
  }
  return param_2;
}


