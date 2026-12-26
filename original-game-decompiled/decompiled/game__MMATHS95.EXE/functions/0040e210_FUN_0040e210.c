
/* ==== FUN_0040e210 @ 0040e210 ==== 
 * signature: int __stdcall FUN_0040e210(short param_1, byte * param_2)
 * body: 0040e210-0040e394
 */

int FUN_0040e210(short param_1,byte *param_2)

{
  short sVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  byte *local_4;
  
  if (-1 < *(short *)(DAT_00512fec + 6)) {
    if (param_1 == 2) {
      local_4 = (byte *)(DAT_00512fec + 0x28);
    }
    else if (param_1 == 0) {
      local_4 = (byte *)(DAT_00512fec + 0x3a);
    }
    else if (param_1 == 1) {
      local_4 = (byte *)(DAT_00512fec + 0x20);
    }
    iVar5 = 8;
    bVar9 = false;
    iVar6 = 0;
    bVar10 = true;
    pbVar7 = local_4;
    pbVar8 = param_2;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar9 = *pbVar7 < *pbVar8;
      bVar10 = *pbVar7 == *pbVar8;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar10);
    if (!bVar10) {
      iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
    }
    if (iVar6 == 0) {
      return 0;
    }
    *(undefined4 *)local_4 = *(undefined4 *)param_2;
    *(undefined4 *)(local_4 + 4) = *(undefined4 *)(param_2 + 4);
    return iVar6;
  }
  if (param_1 == 0) {
    local_4 = (byte *)(DAT_00512fec + 0x3a);
    pbVar7 = (byte *)((&DAT_00512ff0)[*(short *)(DAT_00512fec + 0x5a)] + 0x180);
  }
  else if (param_1 == 1) {
    local_4 = (byte *)(DAT_00512fec + 0x20);
    pbVar7 = (byte *)((&DAT_00512ff0)[*(short *)(DAT_00512fec + 0x5a)] + 0x184);
  }
  else {
    pbVar7 = local_4;
    if (param_1 == 2) {
      local_4 = (byte *)(DAT_00512fec + 0x3e);
      pbVar7 = (byte *)((&DAT_00512ff0)[*(short *)(DAT_00512fec + 0x5a)] + 0x188);
    }
  }
  sVar1 = *(short *)**(undefined4 **)local_4;
  if (sVar1 != 0) {
    if (*(int *)pbVar7 == 0) {
      puVar4 = thunk_FUN_0044a560();
      *(uint **)pbVar7 = puVar4;
    }
    *(undefined4 *)local_4 = *(undefined4 *)pbVar7;
  }
  puVar2 = (undefined2 *)**(undefined4 **)local_4;
  if (sVar1 == 0) {
    iVar5 = 8;
    bVar9 = true;
    pbVar7 = (byte *)(puVar2 + 10);
    pbVar8 = param_2;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar9 = *pbVar7 == *pbVar8;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar9);
    if (bVar9) {
      iVar5 = 0;
      goto LAB_0040e357;
    }
  }
  iVar5 = 1;
LAB_0040e357:
  if (iVar5 != 0) {
    *(undefined4 *)(puVar2 + 10) = *(undefined4 *)param_2;
    *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)(param_2 + 4);
    puVar3 = (undefined4 *)**(undefined4 **)(puVar2 + 3);
    *puVar3 = *(undefined4 *)param_2;
    puVar3[1] = *(undefined4 *)(param_2 + 4);
    *puVar2 = 0;
    FUN_00415c90((int)puVar2);
  }
  return iVar5;
}


