
/* ==== FUN_004dd610 @ 004dd610 ==== 
 * signature: undefined4 __stdcall FUN_004dd610(int * param_1, ushort param_2)
 * body: 004dd610-004dd657
 */

undefined4 FUN_004dd610(int *param_1,ushort param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  
  if ((param_2 != 0x1e1) && (param_2 != 0x1f9)) {
    uVar1 = FUN_004de810(param_1,param_2);
    uVar2 = FUN_004dd480(param_1,*(uint **)(*param_1 + 0x22),param_2,uVar1);
    return uVar2;
  }
  uVar2 = FUN_004dde00(param_1,param_2);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


