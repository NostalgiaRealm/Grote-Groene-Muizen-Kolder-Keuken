
/* ==== FUN_0044a1e0 @ 0044a1e0 ==== 
 * signature: ushort * __stdcall FUN_0044a1e0(short param_1, char param_2, char param_3)
 * body: 0044a1e0-0044a3c8
 */

ushort * FUN_0044a1e0(short param_1,char param_2,char param_3)

{
  int iVar1;
  uint *puVar2;
  ushort uVar3;
  undefined4 *puVar4;
  short *psVar5;
  short sVar6;
  int iVar7;
  char cVar8;
  ushort *puVar9;
  
  if (DAT_005108ea != (uint *)0x0) {
    puVar9 = (ushort *)0x0;
    cVar8 = '\0';
    uVar3 = FUN_0041af70(param_1);
    puVar9 = FUN_0040ff10(DAT_005108ea,uVar3,cVar8,puVar9);
    if (puVar9 != (ushort *)0x0) {
      return puVar9;
    }
  }
  puVar4 = &DAT_005108d0;
  if (param_3 == '\0') {
    puVar4 = (undefined4 *)(*DAT_0051086c + DAT_005108d0);
  }
  if ((int *)puVar4[4] != (int *)0x0) {
    iVar1 = *(int *)puVar4[4];
    iVar7 = *(short *)(puVar4 + 5) * 0x2a + *(int *)(iVar1 + 0x4a) + iVar1;
    puVar9 = (ushort *)(puVar4[2] + *DAT_0051086c);
    psVar5 = (short *)(*(int *)(iVar7 + 0x14) + iVar1);
    for (sVar6 = *(short *)(iVar7 + 0x12); 0 < sVar6; sVar6 = sVar6 + -1) {
      if (*psVar5 == param_1) {
        return puVar9;
      }
      psVar5 = psVar5 + 1;
      puVar9 = puVar9 + 4;
    }
    puVar9 = (ushort *)(puVar4[1] + *DAT_0051086c);
    psVar5 = (short *)(*(int *)(iVar7 + 0xe) + iVar1);
    for (sVar6 = *(short *)(iVar7 + 0xc); 0 < sVar6; sVar6 = sVar6 + -1) {
      if (*psVar5 == param_1) {
        return puVar9;
      }
      psVar5 = psVar5 + 1;
      puVar9 = puVar9 + 4;
    }
    psVar5 = (short *)(*(int *)(iVar1 + 0x3e) + iVar1);
    for (sVar6 = *(short *)(iVar1 + 0x3c); 0 < sVar6; sVar6 = sVar6 + -1) {
      if (*psVar5 == param_1) {
        puVar2 = *(uint **)((int)puVar4 + 0x1a);
        if (puVar2 != (uint *)0x0) {
          puVar9 = (ushort *)0x0;
          cVar8 = '\x01';
          uVar3 = FUN_0041af70(param_1);
          puVar9 = FUN_0040ff10(puVar2,uVar3,cVar8,puVar9);
          return puVar9;
        }
        return (ushort *)0x0;
      }
      psVar5 = psVar5 + 1;
    }
    psVar5 = (short *)(*(int *)(iVar7 + 0x1a) + iVar1);
    for (sVar6 = *(short *)(iVar7 + 0x18); 0 < sVar6; sVar6 = sVar6 + -1) {
      if (*psVar5 == param_1) {
        puVar9 = FUN_00410f00(param_1,'\x01');
        return puVar9;
      }
      psVar5 = psVar5 + 1;
    }
  }
  if (param_2 != '\0') {
    if ((*(byte *)(puVar4 + 8) & 4) != 0) {
      puVar9 = FUN_00410f00(param_1,'\x01');
      return puVar9;
    }
    if (param_2 != '\0') {
      if (DAT_005108ea == (uint *)0x0) {
        DAT_005108ea = (uint *)FUN_004231e0(0xf,0x18);
        if (DAT_005108ea == (uint *)0x0) {
          return (ushort *)0x0;
        }
      }
      puVar9 = (ushort *)0x0;
      cVar8 = '\x01';
      uVar3 = FUN_0041af70(param_1);
      puVar9 = FUN_0040ff10(DAT_005108ea,uVar3,cVar8,puVar9);
      return puVar9;
    }
  }
  puVar9 = FUN_00410f00(param_1,'\0');
  if (puVar9 == (ushort *)0x0) {
    puVar9 = (ushort *)0x0;
    cVar8 = '\0';
    uVar3 = FUN_0041af70(param_1);
    puVar9 = FUN_0040ff10(DAT_00510890,uVar3,cVar8,puVar9);
  }
  return puVar9;
}


