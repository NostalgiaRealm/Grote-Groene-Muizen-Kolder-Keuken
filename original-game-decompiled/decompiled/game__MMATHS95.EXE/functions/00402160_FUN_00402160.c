
/* ==== FUN_00402160 @ 00402160 ==== 
 * signature: uint __stdcall FUN_00402160(uint param_1, uint param_2)
 * body: 00402160-00402182
 */

uint FUN_00402160(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (param_2 & 0xffff) * (param_1 & 0xffff) + 0x1f;
  return CONCAT22((ushort)(uVar1 >> 0x13),(short)(uVar1 >> 3)) & 0xfffffffc;
}


