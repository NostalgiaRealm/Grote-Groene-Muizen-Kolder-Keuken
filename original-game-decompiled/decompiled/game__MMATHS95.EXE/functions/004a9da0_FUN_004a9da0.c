
/* ==== FUN_004a9da0 @ 004a9da0 ==== 
 * signature: uint __stdcall FUN_004a9da0(int param_1)
 * body: 004a9da0-004a9e27
 */

uint FUN_004a9da0(int param_1)

{
  short sVar1;
  undefined2 uVar3;
  int iVar2;
  short sVar4;
  
  sVar4 = *(short *)(param_1 + 0xe) * *(short *)(param_1 + 0xc);
  sVar1 = *(short *)(param_1 + 4);
  uVar3 = (undefined2)((uint)param_1 >> 0x10);
  if (sVar4 == 0x18) {
    return CONCAT22(uVar3,(sVar1 + 1) * 3) & 0xfffffffc;
  }
  if ((sVar4 == 0x10) || (sVar4 == 0xf)) {
    return CONCAT22(uVar3,sVar1 * 2 + 3) & 0xfffffffc;
  }
  if (sVar4 == 1) {
    iVar2 = sVar1 + 7 + (sVar1 + 7 >> 0x1f & 7U);
    return CONCAT22((short)(iVar2 >> 0x13),(short)(iVar2 >> 3) + 3) & 0xfffffffc;
  }
  if (sVar4 == 4) {
    iVar2 = (sVar1 + 1) / 2;
    return CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar2 + 3) & 0xfffffffc;
  }
  return CONCAT22(uVar3,sVar1 + 3) & 0xfffffffc;
}


