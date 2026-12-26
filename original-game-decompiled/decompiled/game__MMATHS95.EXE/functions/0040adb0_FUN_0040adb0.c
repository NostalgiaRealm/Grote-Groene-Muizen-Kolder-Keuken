
/* ==== FUN_0040adb0 @ 0040adb0 ==== 
 * signature: int __stdcall FUN_0040adb0(char * param_1)
 * body: 0040adb0-0040add3
 */

int FUN_0040adb0(char *param_1)

{
  int iVar1;
  
  if (*param_1 != '\0') {
    return *(int *)(param_1 + 10);
  }
  if (*(int **)(param_1 + 0x16) != (int *)0x0) {
    iVar1 = FUN_0040ade0(*(int **)(param_1 + 0x16));
    return iVar1;
  }
  return 0;
}


