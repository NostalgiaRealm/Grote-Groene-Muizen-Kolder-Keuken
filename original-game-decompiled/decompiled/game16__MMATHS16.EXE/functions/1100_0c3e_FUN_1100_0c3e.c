
/* ==== FUN_1100_0c3e @ 1100:0c3e ==== 
 * signature: undefined __cdecl16far FUN_1100_0c3e(void)
 * body: 1100:0c3e-1100:0c65
 */

void __cdecl16far FUN_1100_0c3e(void)

{
  undefined2 uVar1;
  
  DAT_1610_28a6 = DAT_1610_2e22;
  DAT_1610_2e22 = 1;
  DAT_1610_2e26 = 1;
  uVar1 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  DAT_1610_28a7 = *(undefined1 *)((int)DAT_1610_29f8 + 0x1702);
  *(undefined1 *)((int)DAT_1610_29f8 + 0x1702) = 1;
  FUN_1030_02f6(0);
  return;
}


