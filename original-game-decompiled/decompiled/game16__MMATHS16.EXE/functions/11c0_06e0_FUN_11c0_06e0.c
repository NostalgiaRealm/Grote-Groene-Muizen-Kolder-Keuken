
/* ==== FUN_11c0_06e0 @ 11c0:06e0 ==== 
 * signature: undefined __stdcall16far FUN_11c0_06e0(void)
 * body: 11c0:06e0-11c0:070c;11c0:070e-11c0:0718;11c0:071a-11c0:0724;11c0:0726-11c0:0730
 */

void __stdcall16far FUN_11c0_06e0(char param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  iVar1 = (int)param_1;
  if (iVar1 == 0) {
    *(undefined2 *)(iVar2 + 10) = 0;
    return;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      *(undefined2 *)(iVar2 + 10) = 0x8101;
      return;
    }
    if ((0 < iVar1 + -2) && (!SBORROW2(iVar1 + -2,1))) {
      if (1 < iVar1 + -3) {
        return;
      }
      *(undefined2 *)(iVar2 + 10) = 0x8102;
    }
    return;
  }
  *(undefined2 *)(iVar2 + 10) = 0x8000;
  return;
}


