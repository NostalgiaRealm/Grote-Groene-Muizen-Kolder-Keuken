
/* ==== FUN_10e8_02a0 @ 10e8:02a0 ==== 
 * signature: undefined FUN_10e8_02a0(void)
 * body: 10e8:02a0-10e8:02f4
 */

void FUN_10e8_02a0(void)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int unaff_BP;
  
  FUN_1058_0a96(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc));
  FUN_1058_0a96(DAT_1608_8780,DAT_1608_8782,DAT_1608_8784,DAT_1608_8786);
  uVar3 = DAT_1610_21d2;
  puVar1 = (uint *)0x877c;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0x877e = *(int *)0x877e - (uint)(uVar2 < 8);
  uVar3 = DAT_1610_21d2;
  *(undefined2 *)0x8780 = 4;
  *(undefined2 *)0x8782 = 0;
  FUN_10e8_03b6();
  return;
}


