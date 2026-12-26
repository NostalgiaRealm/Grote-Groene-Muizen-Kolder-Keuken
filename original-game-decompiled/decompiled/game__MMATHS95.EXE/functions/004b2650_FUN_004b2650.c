
/* ==== FUN_004b2650 @ 004b2650 ==== 
 * signature: int __stdcall FUN_004b2650(int param_1)
 * body: 004b2650-004b2763
 */

int FUN_004b2650(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short local_28 [8];
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1 == 0) {
    return 0;
  }
  local_28[1] = 0;
  local_28[0] = 0;
  local_28[3] = 0;
  local_28[2] = 0;
  iVar1 = FUN_004b25c0(param_1,local_28,DAT_00512ac6,0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_004c94e0(iVar1);
  if (iVar2 != 0) {
    FUN_004c9880(iVar1);
    return 0;
  }
  FUN_004f5074();
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_18 = FUN_004f4c96();
  local_14 = 0;
  FUN_004f5074();
  iVar2 = FUN_004f4de8();
  FUN_004f5074();
  iVar3 = FUN_004f4de8();
  FUN_004f5074();
  FUN_004c9880(iVar1);
  return (iVar3 - iVar2) * 0x10000;
}


