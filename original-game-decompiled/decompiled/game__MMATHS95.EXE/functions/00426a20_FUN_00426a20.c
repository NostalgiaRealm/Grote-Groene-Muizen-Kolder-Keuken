
/* ==== FUN_00426a20 @ 00426a20 ==== 
 * signature: uint __stdcall FUN_00426a20(uint param_1)
 * body: 00426a20-00426a38
 */

uint FUN_00426a20(uint param_1)

{
  uint uVar1;
  
  DAT_0051bc2c = 0;
  uVar1 = FUN_0040a2c0(param_1);
  return uVar1 & 0xffff0000;
}


