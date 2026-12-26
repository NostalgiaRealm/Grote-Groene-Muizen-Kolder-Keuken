
/* ==== FUN_0048ecc0 @ 0048ecc0 ==== 
 * signature: undefined __stdcall FUN_0048ecc0(undefined * param_1)
 * body: 0048ecc0-0048ed51
 */

void FUN_0048ecc0(undefined *param_1)

{
  uint uVar1;
  undefined *local_4;
  
  FUN_00401700(&local_4);
  if (local_4 == param_1) {
    local_4 = &DAT_00512f80;
  }
  FUN_00401750(param_1);
  if ((((-1 < *(short *)(param_1 + 6)) &&
       (uVar1 = *(uint *)(param_1 + 2), (uVar1 & 0xffff0000) == 0)) && (uVar1 != 0x7fff)) &&
     ((uVar1 & 0x8000) == 0)) {
    FUN_004802e0((int)param_1,uVar1,1);
  }
  if (*(uint **)(param_1 + 0x1c) != (uint *)0x0) {
    FUN_004100b0(*(uint **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(uint **)(param_1 + 0x18) != (uint *)0x0) {
    FUN_004100b0(*(uint **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_0044f7b0(param_1);
  FUN_00401750(local_4);
  return;
}


