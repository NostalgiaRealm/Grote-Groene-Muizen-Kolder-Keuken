
/* ==== FUN_0048f180 @ 0048f180 ==== 
 * signature: undefined __stdcall FUN_0048f180(undefined2 * param_1)
 * body: 0048f180-0048f1cf
 */

void FUN_0048f180(undefined2 *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0044aa50((int)param_1);
  if (uVar1 != 0xffffffff) {
    DAT_005193e0 = (&DAT_00512ff0)[uVar1];
    FUN_0044b910();
    DAT_00512fec = param_1;
    *DAT_00514594 = param_1;
    uVar2 = FUN_0040f800();
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = FUN_0040f800();
    *(undefined4 *)(param_1 + 0xe) = uVar2;
    FUN_0048f000(param_1);
    FUN_00401630();
  }
  return;
}


