
/* ==== FUN_00497480 @ 00497480 ==== 
 * signature: uint __stdcall FUN_00497480(undefined4 param_1, uint * param_2)
 * body: 00497480-0049748f
 */

uint FUN_00497480(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0040eb00(param_2);
  return uVar1 & 0xffff0000;
}


