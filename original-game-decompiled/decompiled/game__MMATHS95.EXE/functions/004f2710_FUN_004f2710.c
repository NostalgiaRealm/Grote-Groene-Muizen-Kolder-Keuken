
/* ==== FUN_004f2710 @ 004f2710 ==== 
 * signature: undefined4 __stdcall FUN_004f2710(undefined4 * param_1, uint * param_2)
 * body: 004f2710-004f273e
 */

undefined4 FUN_004f2710(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  
  if ((uint *)*param_1 == (uint *)0x0) {
    *param_2 = 0;
    return 0;
  }
  uVar1 = FUN_00401360((uint *)*param_1);
  *param_2 = uVar1;
  return 1;
}


