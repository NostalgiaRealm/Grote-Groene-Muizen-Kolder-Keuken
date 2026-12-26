
/* ==== FUN_1148_08fa @ 1148:08fa ==== 
 * signature: undefined __stdcall16far FUN_1148_08fa(void)
 * body: 1148:08fa-1148:092a
 */

void __stdcall16far FUN_1148_08fa(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if ((*(char *)((int)DAT_1610_29f8 + 0x16ec) != '\0') &&
     (*(int *)((int)DAT_1610_29f8 + 0x16e6) == param_1)) {
    FUN_10a0_1ee0(0x27,param_1);
    FUN_11b8_2abc(0,DAT_1610_29f8);
  }
  return;
}


