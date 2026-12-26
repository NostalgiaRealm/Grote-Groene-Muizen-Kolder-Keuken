
/* ==== FUN_004dd0e0 @ 004dd0e0 ==== 
 * signature: undefined4 __stdcall FUN_004dd0e0(char param_1)
 * body: 004dd0e0-004dd196
 */

undefined4 FUN_004dd0e0(char param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  short sVar10;
  short sVar11;
  ushort local_2;
  
  iVar7 = DAT_005108dc;
  if (param_1 != '\0') {
    iVar7 = DAT_005108dc + -1;
  }
  iVar3 = *DAT_005108e0;
  iVar4 = DAT_005108e4 * 0x2a + *(int *)(iVar3 + 0x4a);
  iVar1 = iVar4 + iVar3;
  uVar5 = CONCAT22((short)((uint)iVar4 >> 0x10),*(undefined2 *)(iVar1 + 0x22));
  iVar7 = iVar7 - *(int *)(iVar1 + 8);
  sVar11 = *(short *)(iVar4 + 0x24 + iVar3);
  pbVar9 = (byte *)(iVar3 + *(int *)(iVar1 + 0x26));
  while ((-1 < iVar7 && (0 < sVar11))) {
    sVar10 = sVar11 + -1;
    pbVar8 = pbVar9 + 1;
    local_2 = (ushort)*pbVar9;
    if ((*pbVar9 & 0x80) != 0) {
      pbVar8 = pbVar9 + 2;
      local_2 = (local_2 & 0x7f) << 8 | (ushort)pbVar9[1];
      sVar10 = sVar11 + -2;
    }
    iVar7 = iVar7 - (short)local_2;
    sVar11 = sVar10;
    pbVar9 = pbVar8;
    if (-1 < iVar7) {
      uVar5 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)uVar5 + 1);
    }
  }
  if ((short)local_2 < 1) {
    while (0 < sVar11) {
      pbVar8 = pbVar9 + 1;
      bVar2 = *pbVar9;
      uVar6 = (ushort)bVar2;
      sVar10 = sVar11 + -1;
      if ((bVar2 & 0x80) != 0) {
        pbVar8 = pbVar9 + 2;
        uVar6 = (bVar2 & 0x7f) << 8 | (ushort)pbVar9[1];
        sVar10 = sVar11 + -2;
      }
      sVar11 = sVar10;
      if (uVar6 != 0) {
        return uVar5;
      }
      uVar5 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)uVar5 + 1);
      pbVar9 = pbVar8;
    }
  }
  return uVar5;
}


