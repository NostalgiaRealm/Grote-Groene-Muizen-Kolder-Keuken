
/* ==== FUN_004cdda0 @ 004cdda0 ==== 
 * signature: undefined __stdcall FUN_004cdda0(int param_1, undefined4 * param_2)
 * body: 004cdda0-004cde1d
 */

void FUN_004cdda0(int param_1,undefined4 *param_2)

{
  if (*(uint **)(param_1 + 0x14) != (uint *)0x0) {
    *(uint **)(param_1 + 0x1c) = DAT_005125f0;
    FUN_00401360(*(uint **)(param_1 + 0x14));
    DAT_005125f0 = (uint *)**(undefined4 **)(param_1 + 0x14);
    FUN_00426240(DAT_005125f0);
  }
  *(undefined4 **)(param_1 + 0x20) = DAT_005125b4;
  if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
    FUN_00401360(*(uint **)(param_1 + 0x10));
    if (*(int *)(param_1 + 0x14) != 0) {
      DAT_005125b4 = *(undefined4 **)(param_1 + 0x10);
      DAT_005125d4 = *DAT_005125b4;
    }
    *param_2 = **(undefined4 **)(param_1 + 0x10);
    return;
  }
  *param_2 = DAT_005125d4;
  return;
}


