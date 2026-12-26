
/* ==== FUN_004bac90 @ 004bac90 ==== 
 * signature: uint __stdcall FUN_004bac90(undefined4 param_1, uint * param_2)
 * body: 004bac90-004baca7
 */

uint FUN_004bac90(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_2 != (uint *)0x0) {
    uVar1 = FUN_00401360(param_2);
    return uVar1;
  }
  return 0;
}


