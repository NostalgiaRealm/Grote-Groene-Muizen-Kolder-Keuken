
/* ==== thunk_FUN_10e8_0280 @ 10e8:025a ==== 
 * signature: undefined thunk_FUN_10e8_0280(void)
 * body: 10e8:025a-10e8:025c
 * thunk to: FUN_10e8_0280
 */

void thunk_FUN_10e8_0280(void)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  
  FUN_1058_0a5e(*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc));
  uVar3 = DAT_1610_21d2;
  puVar1 = (uint *)0x877c;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0x877e = *(int *)0x877e - (uint)(uVar2 < 8);
  FUN_10e8_03d9();
  return;
}


