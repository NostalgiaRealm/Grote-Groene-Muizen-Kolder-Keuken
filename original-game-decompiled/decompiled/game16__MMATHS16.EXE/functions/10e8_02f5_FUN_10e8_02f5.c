
/* ==== FUN_10e8_02f5 @ 10e8:02f5 ==== 
 * signature: undefined FUN_10e8_02f5(void)
 * body: 10e8:02f5-10e8:031d
 */

void FUN_10e8_02f5(void)

{
  undefined2 uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 uVar2;
  
  uVar2 = FUN_1008_0172(*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                        *(undefined2 *)0x8784,*(undefined2 *)0x8786);
  uVar1 = DAT_1610_21d2;
  *(undefined2 *)0x8784 = (int)uVar2;
  *(undefined2 *)0x8786 = (int)((ulong)uVar2 >> 0x10);
  FUN_10e8_03d9();
  return;
}


