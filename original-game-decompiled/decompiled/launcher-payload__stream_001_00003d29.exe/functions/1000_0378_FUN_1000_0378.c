
/* ==== FUN_1000_0378 @ 1000:0378 ==== 
 * signature: undefined __stdcall16far FUN_1000_0378(void)
 * body: 1000:0378-1000:0397
 */

undefined4 __stdcall16far FUN_1000_0378(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return CONCAT22(((param_2 >> 8) - (param_4 >> 8)) - (uint)(param_1 < param_3),param_1 - param_3);
}


