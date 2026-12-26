
/* ==== FUN_004ec5f0 @ 004ec5f0 ==== 
 * signature: undefined4 __stdcall FUN_004ec5f0(byte * param_1)
 * body: 004ec5f0-004ec646
 */

undefined4 FUN_004ec5f0(byte *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  byte *pbVar6;
  
  sVar1 = *(short *)(DAT_005125d4 + 0x16f4);
  if (param_1 == (byte *)0x0) {
    uVar3 = FUN_004aca50(sVar1,sVar1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar2 = FUN_004ac7c0(sVar1);
  if (*param_1 == 0xff) {
    iVar5 = -1;
    pbVar6 = param_1;
    do {
      pbVar6 = pbVar6 + 1;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
    } while (*pbVar6 != 0);
    uVar4 = ~(ushort)iVar5 - 1;
  }
  else {
    uVar4 = (ushort)*param_1;
  }
  uVar3 = FUN_004ac980((short)uVar2,param_1 + 1,uVar4);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


