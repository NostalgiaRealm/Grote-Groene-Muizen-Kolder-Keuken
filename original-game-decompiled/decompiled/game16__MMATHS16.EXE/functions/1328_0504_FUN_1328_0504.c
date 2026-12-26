
/* ==== FUN_1328_0504 @ 1328:0504 ==== 
 * signature: undefined __stdcall16far FUN_1328_0504(void)
 * body: 1328:0504-1328:0555
 */

void __stdcall16far FUN_1328_0504(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)*param_1 + 0x34);
  if (iVar1 != 0) {
    *(int *)((int)DAT_1610_07f2 + 8) = iVar1;
    DAT_1610_07f6 = *(int *)((int)DAT_1610_07f2 + 8);
    iVar1 = *(int *)((int)*param_1 + 0x36);
    if ((iVar1 != 0) && (iVar1 != DAT_1610_07f6)) {
      FUN_1270_02c8(0,DAT_1610_07f6,iVar1);
    }
  }
  return;
}


