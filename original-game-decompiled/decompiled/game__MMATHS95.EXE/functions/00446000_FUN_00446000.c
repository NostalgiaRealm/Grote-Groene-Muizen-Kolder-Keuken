
/* ==== FUN_00446000 @ 00446000 ==== 
 * signature: int __stdcall FUN_00446000(short param_1)
 * body: 00446000-00446021
 */

int FUN_00446000(short param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(char)((ushort)param_1 >> 8);
  if (((param_1 != 0x73) && (param_1 != 0xdc)) && (param_1 != 0x1f5)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}


