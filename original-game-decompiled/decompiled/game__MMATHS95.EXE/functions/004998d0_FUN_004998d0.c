
/* ==== FUN_004998d0 @ 004998d0 ==== 
 * signature: undefined __stdcall FUN_004998d0(int * param_1)
 * body: 004998d0-00499910
 */

void FUN_004998d0(int *param_1)

{
  FUN_00411470(0x34,0x13,DAT_005125d4);
  FUN_004500e0(*(int *)(*param_1 + 8));
  FUN_00405fb0(0x13);
  if (*(int *)(*param_1 + 8) == DAT_005126c4) {
    DAT_005126c4 = 0;
  }
  return;
}


