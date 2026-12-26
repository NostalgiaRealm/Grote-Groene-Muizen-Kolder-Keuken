
/* ==== FUN_004fa360 @ 004fa360 ==== 
 * signature: undefined4 __stdcall FUN_004fa360(int param_1)
 * body: 004fa360-004fa3a8
 */

undefined4 FUN_004fa360(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0 < *(int *)(param_1 + 0x28)) {
    return 0x80040003;
  }
  iVar1 = FUN_004fa300(param_1);
  if (iVar1 != 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x34) & 2) != 0) {
    return 0x80040003;
  }
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
    uVar2 = (**(code **)(param_1 + 0x20))();
    return uVar2;
  }
  return 0x80040003;
}


