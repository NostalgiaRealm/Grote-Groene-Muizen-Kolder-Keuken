
/* ==== FUN_004a3f00 @ 004a3f00 ==== 
 * signature: undefined __stdcall FUN_004a3f00(char * param_1)
 * body: 004a3f00-004a3f1d
 */

void FUN_004a3f00(char *param_1)

{
  char cVar1;
  
  cVar1 = FUN_004a3e80();
  if (cVar1 != '\0') {
    if (*param_1 == '\x05') {
      *param_1 = '\x06';
      return;
    }
    *param_1 = '\x05';
  }
  return;
}


