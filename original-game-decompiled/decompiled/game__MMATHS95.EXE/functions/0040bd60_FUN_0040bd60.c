
/* ==== FUN_0040bd60 @ 0040bd60 ==== 
 * signature: short __stdcall FUN_0040bd60(short param_1, short param_2, ushort param_3)
 * body: 0040bd60-0040bda9
 */

short FUN_0040bd60(short param_1,short param_2,ushort param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  uint uVar4;
  
  uVar4 = CONCAT22((short)((uint)unaff_ESI >> 0x10),param_3);
  sVar1 = 1;
  if (8 < param_3) {
    uVar2 = FUN_0040bcb0(1,uVar4);
    sVar1 = (short)uVar2;
  }
  uVar2 = FUN_0040bcb0(param_2 + -1,uVar4);
  uVar3 = FUN_0040bcb0(param_1,uVar4);
  return ((short)uVar2 - (short)uVar3) + sVar1;
}


