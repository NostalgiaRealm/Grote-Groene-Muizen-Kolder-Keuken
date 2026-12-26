
/* ==== FUN_00426100 @ 00426100 ==== 
 * signature: undefined __stdcall FUN_00426100(int param_1)
 * body: 00426100-00426162
 */

void FUN_00426100(int param_1)

{
  if (*(uint **)(param_1 + 0x14) != (uint *)0x0) {
    *(uint **)(param_1 + 0x1c) = DAT_005125f0;
    FUN_00401360(*(uint **)(param_1 + 0x14));
    DAT_005125f0 = (uint *)**(undefined4 **)(param_1 + 0x14);
    if (*DAT_005125f0 != 0) {
      FUN_00426240(DAT_005125f0);
    }
  }
  *(undefined4 **)(param_1 + 0x20) = DAT_005125b4;
  if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
    FUN_00401360(*(uint **)(param_1 + 0x10));
    DAT_005125b4 = *(undefined4 **)(param_1 + 0x10);
    DAT_005125d4 = *DAT_005125b4;
  }
  return;
}


