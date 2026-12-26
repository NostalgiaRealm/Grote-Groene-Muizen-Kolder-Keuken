
/* ==== FUN_004bac40 @ 004bac40 ==== 
 * signature: undefined4 __stdcall FUN_004bac40(undefined4 param_1, uint * param_2)
 * body: 004bac40-004bac55
 */

undefined4 FUN_004bac40(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (uint *)0x0) {
    uVar1 = FUN_00410d10(param_2);
    return uVar1;
  }
  return 0;
}


