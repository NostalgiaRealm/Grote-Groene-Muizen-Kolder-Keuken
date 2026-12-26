
/* ==== FUN_004b5200 @ 004b5200 ==== 
 * signature: undefined4 __stdcall FUN_004b5200(int param_1, int param_2, uint * param_3)
 * body: 004b5200-004b5263
 */

undefined4 FUN_004b5200(int param_1,int param_2,uint *param_3)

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
      *param_3 = (uint)*(byte *)(iVar1 + 0x11);
      return 0;
    }
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar1 = param_1 + 0x18;
    }
    else {
      iVar1 = param_1 + 0x648;
    }
    *param_3 = (uint)*(byte *)(iVar1 + 0x12);
    return 0;
  }
  return 0x800407d8;
}


