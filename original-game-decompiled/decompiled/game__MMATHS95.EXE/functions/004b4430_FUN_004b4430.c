
/* ==== FUN_004b4430 @ 004b4430 ==== 
 * signature: undefined4 __stdcall FUN_004b4430(int param_1, int * param_2)
 * body: 004b4430-004b446f
 */

undefined4 FUN_004b4430(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = param_1 + 0x648;
  }
  iVar1 = (int)*(char *)(iVar1 + 0x15);
  if ((iVar1 < 0) && (-0x47 < iVar1)) {
    *param_2 = -iVar1;
    return 0;
  }
  *param_2 = 0;
  return 0;
}


