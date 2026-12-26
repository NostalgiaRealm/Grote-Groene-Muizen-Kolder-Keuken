
/* ==== FUN_1168_07b6 @ 1168:07b6 ==== 
 * signature: undefined __stdcall16far FUN_1168_07b6(void)
 * body: 1168:07b6-1168:0843
 */

void __stdcall16far FUN_1168_07b6(int param_1,undefined2 param_2)

{
  if (*(long *)(param_1 + 0x14) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = DAT_1610_29f0;
    FUN_1010_0446(param_1 + 0x18,param_2,*(undefined4 *)(param_1 + 0x14));
    DAT_1610_29f0 = *(long **)*(undefined4 *)(param_1 + 0x14);
    if (*DAT_1610_29f0 != 0) {
      FUN_1168_0948(0,(long *)DAT_1610_29f0,(int)((ulong)DAT_1610_29f0 >> 0x10));
    }
  }
  *(undefined4 *)(param_1 + 0x20) = DAT_1610_2a20;
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_1010_0446(param_1 + 0x1a,param_2,*(undefined4 *)(param_1 + 0x10));
    DAT_1610_2a20 = (undefined4 *)*(undefined4 *)(param_1 + 0x10);
    DAT_1610_29f8 = *DAT_1610_2a20;
  }
  return;
}


