
/* ==== FUN_10a0_0192 @ 10a0:0192 ==== 
 * signature: undefined __cdecl16far FUN_10a0_0192(void)
 * body: 10a0:0192-10a0:01d1
 */

void __cdecl16far FUN_10a0_0192(void)

{
  undefined2 uVar1;
  
  FUN_1098_01cc();
  uVar1 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  if (*(int *)((int)DAT_1610_2944 + 6) < 0) {
    FUN_1090_0a08(*(undefined4 *)*(undefined4 *)((int)DAT_1610_2944 + 0x20));
    FUN_1090_0a08(*(undefined4 *)*(undefined4 *)((int)DAT_1610_2944 + 0x3a));
    FUN_1090_0a08(*(undefined4 *)*(undefined4 *)((int)DAT_1610_2944 + 0x3e));
  }
  return;
}


