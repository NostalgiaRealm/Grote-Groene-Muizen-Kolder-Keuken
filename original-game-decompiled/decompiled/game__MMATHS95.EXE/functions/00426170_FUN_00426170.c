
/* ==== FUN_00426170 @ 00426170 ==== 
 * signature: undefined __stdcall FUN_00426170(int param_1)
 * body: 00426170-004261bf
 */

void FUN_00426170(int param_1)

{
  if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
    FUN_00401390(*(uint **)(param_1 + 0x10));
    DAT_005125b4 = *(undefined4 **)(param_1 + 0x20);
    DAT_005125d4 = *DAT_005125b4;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00426280(DAT_005125f0);
    DAT_005125f0 = *(undefined4 **)(param_1 + 0x1c);
    FUN_00401390(*(uint **)(param_1 + 0x14));
  }
  return;
}


