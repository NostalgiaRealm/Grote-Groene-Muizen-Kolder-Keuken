
/* ==== FUN_00410210 @ 00410210 ==== 
 * signature: int __stdcall FUN_00410210(char * param_1)
 * body: 00410210-0041022c
 */

int FUN_00410210(char *param_1)

{
  int iVar1;
  
  if (*param_1 != '\0') {
    return **(int **)(param_1 + 0xe);
  }
  iVar1 = FUN_00410240((int)(param_1 + 0x12));
  return iVar1;
}


