
/* ==== FUN_004b8820 @ 004b8820 ==== 
 * signature: undefined4 __stdcall FUN_004b8820(undefined4 * param_1, undefined4 * param_2)
 * body: 004b8820-004b883a
 */

undefined4 FUN_004b8820(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00401000((short)*param_1,(short)param_1[1]);
  *param_2 = uVar1;
  return 0;
}


