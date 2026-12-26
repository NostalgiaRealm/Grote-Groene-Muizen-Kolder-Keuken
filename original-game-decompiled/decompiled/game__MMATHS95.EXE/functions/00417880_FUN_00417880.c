
/* ==== FUN_00417880 @ 00417880 ==== 
 * signature: int __stdcall FUN_00417880(int param_1)
 * body: 00417880-0041789d
 */

int FUN_00417880(int param_1)

{
  short sVar1;
  uint3 uVar2;
  
  sVar1 = *(short *)(param_1 + 2);
  uVar2 = (uint3)(CONCAT22((short)((uint)param_1 >> 0x10),sVar1) >> 8);
  if ((0 < sVar1) && (sVar1 < 0x7d01)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}


