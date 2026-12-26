
/* ==== FUN_004b4660 @ 004b4660 ==== 
 * signature: undefined4 __stdcall FUN_004b4660(int param_1, int * param_2)
 * body: 004b4660-004b46a1
 */

undefined4 FUN_004b4660(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = param_1 + 0x648;
  }
  iVar1 = (int)*(char *)(iVar1 + 0x15);
  if ((-0x79 < iVar1) && (iVar1 < -0x47)) {
    *param_2 = iVar1 + 0x79;
    return 0;
  }
  *param_2 = 0;
  return 0;
}


