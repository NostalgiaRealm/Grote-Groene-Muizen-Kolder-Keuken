
/* ==== FUN_004c7d30 @ 004c7d30 ==== 
 * signature: uint __stdcall FUN_004c7d30(int * param_1)
 * body: 004c7d30-004c7e5f
 */

uint FUN_004c7d30(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  byte *pbVar8;
  
  pbVar2 = (byte *)FUN_0042a0b0(param_1);
  if (*pbVar2 == 0xff) {
    iVar4 = -1;
    pbVar8 = pbVar2;
    do {
      pbVar8 = pbVar8 + 1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
    } while (*pbVar8 != 0);
    uVar3 = ~(ushort)iVar4 - 1;
  }
  else {
    uVar3 = (ushort)*pbVar2;
  }
  sVar7 = uVar3 - 3;
  if (sVar7 < 0) {
    sVar7 = 0;
  }
  if (*pbVar2 == 0xff) {
    uVar5 = 0xffffffff;
    pbVar8 = pbVar2;
    do {
      pbVar8 = pbVar8 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pbVar8 != 0);
    uVar5 = ~uVar5 - 1;
  }
  else {
    uVar5 = (uint)*pbVar2;
  }
  uVar3 = (ushort)uVar5;
  bVar1 = pbVar2[(short)uVar3];
  while (bVar1 != 0x2e) {
    if ((short)uVar5 < sVar7) {
      return 0;
    }
    uVar3 = (short)uVar5 - 1;
    uVar5 = (uint)uVar3;
    bVar1 = pbVar2[(short)uVar3];
  }
  if ((short)uVar3 < sVar7) {
    return 0;
  }
  uVar5 = 0x2e00;
  if (*pbVar2 == 0xff) {
    uVar6 = 0xffffffff;
    pbVar8 = pbVar2;
    do {
      pbVar8 = pbVar8 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pbVar8 != 0);
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)*pbVar2;
  }
  if ((int)(short)(uVar3 + 1) <= (int)uVar6) {
    uVar5 = FUN_004fd1c3((uint)pbVar2[(short)(uVar3 + 1)]);
    uVar5 = uVar5 | 0x2e00;
  }
  uVar5 = uVar5 << 8;
  if (*pbVar2 == 0xff) {
    uVar6 = 0xffffffff;
    pbVar8 = pbVar2;
    do {
      pbVar8 = pbVar8 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pbVar8 != 0);
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)*pbVar2;
  }
  if ((int)(short)(uVar3 + 2) <= (int)uVar6) {
    uVar6 = FUN_004fd1c3((uint)pbVar2[(short)(uVar3 + 2)]);
    uVar5 = uVar5 | uVar6;
  }
  uVar5 = uVar5 << 8;
  if (*pbVar2 == 0xff) {
    uVar6 = 0xffffffff;
    pbVar8 = pbVar2;
    do {
      pbVar8 = pbVar8 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pbVar8 != 0);
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)*pbVar2;
  }
  if ((int)(short)(uVar3 + 3) <= (int)uVar6) {
    uVar6 = FUN_004fd1c3((uint)pbVar2[(short)(uVar3 + 3)]);
    uVar5 = uVar5 | uVar6;
  }
  return uVar5;
}


