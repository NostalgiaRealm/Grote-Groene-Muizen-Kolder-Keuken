
/* ==== FUN_00428b80 @ 00428b80 ==== 
 * signature: int __stdcall FUN_00428b80(short param_1, short param_2)
 * body: 00428b80-00428bb4
 */

int FUN_00428b80(short param_1,short param_2)

{
  short sVar1;
  uint3 uVar2;
  
  sVar1 = *(short *)(*(int *)*DAT_005125f0 + 10 + param_1 * 0x18);
  uVar2 = (uint3)(CONCAT22((short)((uint)*(int *)*DAT_005125f0 >> 0x10),param_2) >> 8);
  if ((sVar1 != param_2) && ((sVar1 == 0 || (param_2 != 4)))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}


