
/* ==== FUN_004abac0 @ 004abac0 ==== 
 * signature: undefined __stdcall FUN_004abac0(byte * param_1)
 * body: 004abac0-004abb6e
 */

void FUN_004abac0(byte *param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  short sVar6;
  byte *pbVar7;
  byte local_108 [264];
  
  if (*param_1 == 0xff) {
    iVar5 = -1;
    pbVar7 = param_1;
    do {
      pbVar7 = pbVar7 + 1;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
    } while (*pbVar7 != 0);
    uVar4 = ~(ushort)iVar5 - 1;
  }
  else {
    uVar4 = (ushort)*param_1;
  }
  if (1 < (short)uVar4) {
    local_108[1] = 0;
    sVar3 = 1;
    sVar2 = 1;
    if (0 < (short)uVar4) {
      do {
        sVar6 = sVar2 + 1;
        bVar1 = param_1[sVar3];
        local_108[sVar2] = bVar1;
        if (((bVar1 == 0x5e) && (bVar1 = (param_1 + sVar3)[1], 0x2f < bVar1)) && (bVar1 < 0x34)) {
          local_108[sVar6] = 0;
          sVar6 = sVar2 + 2;
        }
        sVar2 = sVar6;
        sVar3 = sVar3 + 1;
      } while (sVar3 <= (short)uVar4);
    }
    iVar5 = sVar2 + -1;
    local_108[sVar2] = 0;
    if (0xfe < iVar5) {
      iVar5 = 0xff;
    }
    local_108[0] = (byte)iVar5;
    if (sVar2 != sVar3) {
      FUN_00427d00(local_108,param_1);
    }
  }
  return;
}


