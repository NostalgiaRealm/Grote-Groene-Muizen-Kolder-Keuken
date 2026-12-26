
/* ==== FUN_00416c50 @ 00416c50 ==== 
 * signature: uint * __stdcall FUN_00416c50(short param_1)
 * body: 00416c50-00416cf4
 */

uint * FUN_00416c50(short param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *local_4;
  
  uVar2 = FUN_00402550();
  if (param_1 == 0) {
    param_1 = *(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
  }
  if (param_1 == 0x18) {
    param_1 = 0x20;
  }
  piVar3 = DAT_00512bd8;
  if (8 < param_1) {
    piVar3 = DAT_00512d08;
  }
  FUN_00402530(piVar3);
  uVar1 = FUN_00411670(0);
  local_4 = thunk_FUN_0040de60();
  FUN_00411670(uVar1);
  uVar4 = FUN_00414730();
  DAT_005125be = (short)uVar4;
  if ((local_4 != (uint *)0x0) && (DAT_005125be == 0)) {
    FUN_00414330(*(uint **)(*local_4 + 0x2a));
    FUN_00416b60((int *)&local_4,param_1);
  }
  FUN_00402530(uVar2);
  return local_4;
}


