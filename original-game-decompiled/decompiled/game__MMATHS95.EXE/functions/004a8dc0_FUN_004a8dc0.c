
/* ==== FUN_004a8dc0 @ 004a8dc0 ==== 
 * signature: undefined __stdcall FUN_004a8dc0(undefined4 * param_1)
 * body: 004a8dc0-004a8dee
 */

void FUN_004a8dc0(undefined4 *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)((int *)*param_1 + 3);
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  if ((uVar1 & 0x800) != 0) {
    FUN_004012e0((int *)*param_1,param_1[1],(short)*(undefined4 *)((int)param_1 + 10));
  }
  return;
}


