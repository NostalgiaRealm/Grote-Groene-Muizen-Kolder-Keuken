
/* ==== FUN_004fa3f0 @ 004fa3f0 ==== 
 * signature: uint __stdcall FUN_004fa3f0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004fa3f0-004fa423
 */

uint FUN_004fa3f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = FUN_004fa230(param_1);
  if (uVar1 == 0) {
    if (*(code **)(param_1 + 0x14) != (code *)0x0) {
      uVar1 = (**(code **)(param_1 + 0x14))(param_2,param_3,param_4);
      return uVar1;
    }
    uVar1 = 0x8004000a;
  }
  return uVar1;
}


