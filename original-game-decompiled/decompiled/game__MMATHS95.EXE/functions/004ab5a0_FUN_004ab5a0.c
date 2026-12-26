
/* ==== FUN_004ab5a0 @ 004ab5a0 ==== 
 * signature: undefined __stdcall FUN_004ab5a0(byte * param_1)
 * body: 004ab5a0-004ab653
 */

void FUN_004ab5a0(byte *param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  byte *pbVar6;
  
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
  if (0 < (short)uVar4) {
    if (param_1[1] == 0x20) {
      sVar2 = 0;
      if (0 < (short)uVar4) {
        do {
          if (param_1[sVar2 + 1] != 0x20) break;
          sVar2 = sVar2 + 1;
        } while (sVar2 < (short)uVar4);
      }
      FUN_004f3780(param_1,1,sVar2);
      if (*param_1 == 0xff) {
        iVar5 = -1;
        pbVar6 = param_1 + 1;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + 1;
        } while (bVar1 != 0);
        uVar4 = ~(ushort)iVar5 - 1;
      }
      else {
        uVar4 = (ushort)*param_1;
      }
    }
    iVar5 = (int)(short)uVar4;
    if (param_1[iVar5] == 0x20) {
      sVar2 = 1;
      iVar3 = iVar5 + -1;
      while ((0 < iVar3 && (param_1[iVar5 - sVar2] == 0x20))) {
        sVar2 = sVar2 + 1;
        iVar3 = iVar5 - sVar2;
      }
      FUN_004f3780(param_1,(uVar4 - sVar2) + 1,sVar2);
    }
  }
  return;
}


