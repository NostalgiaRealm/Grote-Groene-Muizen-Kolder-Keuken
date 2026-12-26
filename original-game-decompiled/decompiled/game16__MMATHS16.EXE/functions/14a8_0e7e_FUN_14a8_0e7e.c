
/* ==== FUN_14a8_0e7e @ 14a8:0e7e ==== 
 * signature: undefined __stdcall16far FUN_14a8_0e7e(void)
 * body: 14a8:0e7e-14a8:0ec4;14a8:0ec6-14a8:0f12
 */

void __stdcall16far FUN_14a8_0e7e(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  
  uVar4 = FUN_1018_045e(param_4);
  iVar2 = (int)(uVar4 >> 0x10);
  if (((-1 < param_3) || (param_2 == 0 && param_1 == (undefined4 *)0x0)) ||
     (*(int *)((int)*param_1 + 0x1e) != 0x10)) {
    FUN_1120_0e94(uVar4,*param_4);
    return;
  }
  iVar1 = *(int *)((int)*param_1 + 0x20);
  uVar3 = iVar2 >> 1;
  if (iVar1 == 0x10) {
    FUN_14a8_0e52((int)(CONCAT12((uVar4 & 0x10000) != 0,(int)uVar4) >> 1),uVar3,*param_4);
    return;
  }
  if (iVar1 != 0x20) {
    return;
  }
  FUN_14a8_0e22((int)(((ulong)((uVar3 & 1) != 0) << 0x10 |
                      (ulong)(CONCAT12((uVar4 & 0x10000) != 0,(int)uVar4) >> 1)) >> 1),iVar2 >> 2,
                *param_4);
  return;
}


