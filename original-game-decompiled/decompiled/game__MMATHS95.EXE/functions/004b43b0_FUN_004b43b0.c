
/* ==== FUN_004b43b0 @ 004b43b0 ==== 
 * signature: undefined4 __stdcall FUN_004b43b0(int param_1, int * param_2)
 * body: 004b43b0-004b43e4
 */

undefined4 FUN_004b43b0(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = param_1 + 0x648;
  }
  if (0 < *(char *)(iVar1 + 0x15)) {
    *param_2 = (int)*(char *)(iVar1 + 0x15);
    return 0;
  }
  *param_2 = 0;
  return 0;
}


