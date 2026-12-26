
/* ==== FUN_004fa430 @ 004fa430 ==== 
 * signature: uint __stdcall FUN_004fa430(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004fa430-004fa468
 */

uint FUN_004fa430(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  
  uVar1 = FUN_004fa230(param_1);
  if (uVar1 == 0) {
    if (*(code **)(param_1 + 0x18) != (code *)0x0) {
      uVar1 = (**(code **)(param_1 + 0x18))(param_2,param_3,param_4,param_5);
      return uVar1;
    }
    uVar1 = 0x8004000a;
  }
  return uVar1;
}


