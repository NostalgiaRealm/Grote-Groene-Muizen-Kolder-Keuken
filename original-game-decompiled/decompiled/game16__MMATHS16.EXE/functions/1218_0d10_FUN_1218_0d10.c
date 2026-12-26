
/* ==== FUN_1218_0d10 @ 1218:0d10 ==== 
 * signature: undefined __stdcall16far FUN_1218_0d10(void)
 * body: 1218:0d10-1218:0d96
 */

undefined2 __stdcall16far
FUN_1218_0d10(long param_1,int param_2,undefined2 param_3,undefined4 param_4,int param_5,int param_6
             )

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_6 != 0 || param_5 != 0) {
    *(int *)(param_2 + 0x14) = param_5;
    *(int *)(param_2 + 0x16) = param_6;
    *(undefined4 *)(param_2 + 0x10) = 0;
    if (param_1 != 0) {
      uVar2 = FUN_10b0_0b2e(param_4,param_1);
      iVar1 = (int)((ulong)uVar2 >> 0x10);
      *(undefined2 *)(param_2 + 0x10) = (int)uVar2;
      *(int *)(param_2 + 0x12) = iVar1;
      if (iVar1 != 0 || *(int *)(param_2 + 0x10) != 0) {
        FUN_1010_0474(0,*(undefined4 *)(param_2 + 0x10));
      }
    }
    FUN_1168_07b6(param_2,param_3);
    uVar2 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)DAT_1610_29f0 + 0x66) = uVar2;
    return (int)CONCAT31((int3)((ulong)uVar2 >> 8),1);
  }
  return 0;
}


