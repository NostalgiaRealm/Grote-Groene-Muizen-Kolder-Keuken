
/* ==== FUN_1600_294e @ 1600:294e ==== 
 * signature: undefined __stdcall16far FUN_1600_294e(void)
 * body: 1600:294e-1600:2ae7
 */

long __stdcall16far FUN_1600_294e(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar4 = (byte *)param_1;
  lVar8 = FUN_1600_2894((int)*(undefined4 *)(pbVar4 + 0x12),
                        (int)((ulong)*(undefined4 *)(pbVar4 + 0x12) >> 0x10));
  if (lVar8 != 0) {
    return lVar8;
  }
  if ((*param_1 & 1) != 0) {
    return 0;
  }
  lVar8 = -1;
  puVar2 = (undefined4 *)*(undefined4 *)((int)*param_2 + 0x44);
  iVar1 = *(int *)(pbVar4 + 0x12);
  uVar6 = *(undefined2 *)(pbVar4 + 0x14);
  puVar12 = (undefined4 *)puVar2;
  uVar13 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar9 = (undefined4 *)FUN_15b0_1b69(puVar12,uVar13);
  if (puVar9 == (undefined4 *)0x0) {
    return -1;
  }
  if (*(long *)((int)*param_2 + 0x48) == 0) {
    iVar3 = GLOBALALLOC(0x15b0,(int)*(undefined4 *)(iVar1 + 0x14),
                        (int)((ulong)*(undefined4 *)(iVar1 + 0x14) >> 0x10));
  }
  else {
    uVar10 = GLOBALSIZE(0x15b0,*(undefined2 *)((int)*param_2 + 0x48));
    if ((*(int *)(iVar1 + 0x14) == (int)uVar10) &&
       (*(int *)(iVar1 + 0x16) == (int)((ulong)uVar10 >> 0x10))) {
      iVar3 = *(int *)((int)*param_2 + 0x48);
      goto LAB_1600_2a32;
    }
    GLOBALUNLOCK((uint *)&UINT_1610_1740,*(undefined2 *)((int)*param_2 + 0x48));
    iVar3 = GLOBALREALLOC((uint *)&UINT_1610_1740,2,(int)*(undefined4 *)(iVar1 + 0x14),
                          (int)((ulong)*(undefined4 *)(iVar1 + 0x14) >> 0x10));
  }
  *(undefined1 *)((int)*param_2 + 0x4e) = 2;
LAB_1600_2a32:
  if (iVar3 != 0) {
    uVar7 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar5 = (int)*param_2;
    *(int *)(iVar5 + 0x48) = iVar3;
    *(undefined2 *)(iVar5 + 0x4a) = 0;
    FUN_1120_0d42(0x28,0,(int)*puVar9,(int)((ulong)*puVar9 >> 0x10),iVar1,uVar6);
    *(undefined4 *)*puVar9 = 0x28;
    iVar5 = FUN_1418_0bbc(iVar1,uVar6);
    FUN_1120_0d42(iVar5 << 2,(iVar5 << 2) >> 0xf,(int)*puVar9 + 0x28,(int)((ulong)*puVar9 >> 0x10),
                  iVar1 + 0x28,uVar6);
    puVar11 = puVar9;
    uVar10 = GLOBALLOCK(0x1120,iVar3,puVar9,puVar12,uVar13);
    FUN_15b0_1bd4(uVar10,iVar3,puVar11,puVar12);
    if (*(int *)((int)*puVar2 + 0x20) < 9) {
      uVar10 = *(undefined4 *)((int)*puVar2 + 0x2a);
      FUN_15b0_1a1c((int)uVar10,(int)((ulong)uVar10 >> 0x10),(int)*puVar9,
                    (int)((ulong)*puVar9 >> 0x10));
    }
    lVar8 = 0;
  }
  return lVar8;
}


