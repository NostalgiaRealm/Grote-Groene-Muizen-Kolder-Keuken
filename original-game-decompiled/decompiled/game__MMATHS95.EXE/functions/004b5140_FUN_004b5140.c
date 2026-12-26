
/* ==== FUN_004b5140 @ 004b5140 ==== 
 * signature: undefined4 __stdcall FUN_004b5140(int param_1, int param_2, undefined4 * param_3)
 * body: 004b5140-004b519f
 */

undefined4 FUN_004b5140(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((0 < param_2) && (param_2 < 3)) {
    if (param_2 == 1) {
      if (*(char *)(param_1 + 0x16fb) == '\0') {
        iVar1 = param_1 + 0x18;
      }
      else {
        iVar1 = param_1 + 0x648;
      }
      *param_3 = *(undefined4 *)(iVar1 + 4);
      return 0;
    }
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar1 = param_1 + 0x18;
    }
    else {
      iVar1 = param_1 + 0x648;
    }
    *param_3 = *(undefined4 *)(iVar1 + 8);
    return 0;
  }
  return 0x800407d8;
}


