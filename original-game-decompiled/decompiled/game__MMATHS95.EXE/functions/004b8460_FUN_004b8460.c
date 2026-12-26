
/* ==== FUN_004b8460 @ 004b8460 ==== 
 * signature: undefined4 __stdcall FUN_004b8460(char * param_1, char * param_2, int param_3)
 * body: 004b8460-004b849b
 */

undefined4 FUN_004b8460(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3 + -1) {
    while (*param_1 != '\0') {
      *param_2 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      iVar1 = iVar1 + 1;
      if (param_3 + -1 <= iVar1) {
        *param_2 = '\0';
        return 0;
      }
    }
  }
  *param_2 = '\0';
  return 0;
}


