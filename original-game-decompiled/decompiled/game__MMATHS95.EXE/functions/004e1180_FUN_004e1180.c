
/* ==== FUN_004e1180 @ 004e1180 ==== 
 * signature: undefined4 __stdcall FUN_004e1180(int * param_1, ushort param_2)
 * body: 004e1180-004e1207
 */

undefined4 FUN_004e1180(int *param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  int local_8;
  undefined4 *local_4;
  
  if ((param_2 != 0x98) && (param_2 != 500)) {
    if (param_2 != 0x1f9) {
      iVar1 = FUN_004e0950(param_1,param_2);
      uVar2 = FUN_004e0a10((int *)0x0,param_1,CONCAT22((short)((uint)unaff_EDI >> 0x10),param_2),
                           iVar1);
      return uVar2;
    }
    uVar2 = FUN_004e10d0(param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  local_4 = FUN_004161d0(*(uint **)(*param_1 + 0x1c),1);
  if (local_4 != (undefined4 *)0x0) {
    local_8 = 1;
  }
  uVar2 = FUN_004106f0(&local_8);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


