
/* ==== FUN_004fafc0 @ 004fafc0 ==== 
 * signature: undefined4 __stdcall FUN_004fafc0(int param_1, int param_2)
 * body: 004fafc0-004faff2
 */

undefined4 FUN_004fafc0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x14) < (short)param_2) {
    uVar1 = FUN_004fab20(param_1,param_2 - *(short *)(param_1 + 0x14),(int *)0x0);
    if ((char)uVar1 == '\0') {
      return 0x80040002;
    }
  }
  return 0;
}


