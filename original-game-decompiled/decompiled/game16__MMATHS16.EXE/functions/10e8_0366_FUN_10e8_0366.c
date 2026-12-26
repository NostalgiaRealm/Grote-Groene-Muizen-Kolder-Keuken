
/* ==== FUN_10e8_0366 @ 10e8:0366 ==== 
 * signature: undefined FUN_10e8_0366(void)
 * body: 10e8:0366-10e8:03b2
 */

void FUN_10e8_0366(void)

{
  undefined2 uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 uVar2;
  
  if ((*(int *)0x8784 == 0) && (*(int *)0x8786 == 0)) {
    FUN_1500_64f4(6);
  }
  else {
    uVar2 = FUN_1008_00d8(*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                          *(undefined2 *)0x8784,*(undefined2 *)0x8786);
    uVar1 = DAT_1610_21d2;
    *(undefined2 *)0x8784 = (int)uVar2;
    *(undefined2 *)0x8786 = (int)((ulong)uVar2 >> 0x10);
  }
  FUN_10e8_03d9();
  return;
}


