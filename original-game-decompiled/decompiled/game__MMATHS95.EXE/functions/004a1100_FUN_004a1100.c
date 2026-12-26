
/* ==== FUN_004a1100 @ 004a1100 ==== 
 * signature: undefined __stdcall FUN_004a1100(int * param_1)
 * body: 004a1100-004a1153
 */

void FUN_004a1100(int *param_1)

{
  undefined4 *puVar1;
  
  FUN_0041fb50((undefined4 *)((int)param_1 + 10));
  puVar1 = (undefined4 *)*param_1;
  FUN_004a1480((int)puVar1);
  FUN_004a3540(param_1);
  *(byte *)((int)puVar1 + 0xd) = *(byte *)((int)puVar1 + 0xd) & 0xf7;
  if (DAT_005125be != 0) {
    FUN_004292d0((uint *)*puVar1);
    FUN_0042a410(param_1[1]);
  }
  if (DAT_005125be == -0x80) {
    DAT_005125be = 0;
  }
  return;
}


