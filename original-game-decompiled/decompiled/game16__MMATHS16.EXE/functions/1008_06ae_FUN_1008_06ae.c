
/* ==== FUN_1008_06ae @ 1008:06ae ==== 
 * signature: undefined __stdcall16far FUN_1008_06ae(void)
 * body: 1008:06ae-1008:06cd
 */

undefined4 __stdcall16far FUN_1008_06ae(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return CONCAT22(((param_2 >> 0xc) - (param_4 >> 0xc)) - (uint)(param_1 < param_3),
                  param_1 - param_3);
}


