
/* ==== FUN_1600_0038 @ 1600:0038 ==== 
 * signature: undefined __stdcall16far FUN_1600_0038(void)
 * body: 1600:0038-1600:0312;1600:0314-1600:039f
 */

undefined2 __stdcall16far FUN_1600_0038(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint extraout_DX;
  uint uVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined2 uVar11;
  bool bVar12;
  long lVar13;
  int *piVar14;
  undefined2 uVar15;
  undefined1 local_68;
  undefined1 local_67 [63];
  int *local_28;
  int local_24;
  undefined4 local_22;
  int *local_1e;
  uint local_1a;
  uint local_18;
  int local_16;
  undefined2 local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  undefined4 *local_c;
  int local_a;
  int *local_6;
  
  uVar11 = 0x1610;
  local_12 = FUN_1600_0000(param_1);
  if (param_3 == DAT_1610_0018) {
    if (DAT_1610_0016 < 3) {
      DAT_1610_0016 = DAT_1610_0016 + 1;
    }
  }
  else {
    DAT_1610_0016 = 0;
    DAT_1610_0018 = param_3;
  }
  local_28 = (int *)FUN_10b0_082a(param_3,0x5254,0x414c);
  piVar2 = _local_6;
  iVar4 = *local_28;
  iVar6 = ((int *)local_28)[1];
  if (DAT_1610_0016 == 0) {
    local_18 = *(uint *)(iVar4 + 10);
    uVar8 = (uint)((local_18 & 0x1000) != 0);
    uVar7 = (uint)((local_18 & 0x2000) != 0);
    local_18 = local_18 >> 0xe;
  }
  else if (DAT_1610_0016 == 1) {
    uVar1 = *(uint *)(iVar4 + 10);
    uVar8 = (uint)((uVar1 & 0x100) != 0);
    uVar7 = (uint)((uVar1 & 0x200) != 0);
    local_18 = (uVar1 & 0xc00) >> 10;
  }
  else if (DAT_1610_0016 == 2) {
    uVar1 = *(uint *)(iVar4 + 10);
    uVar8 = (uint)((uVar1 & 0x10) != 0);
    uVar7 = (uint)((uVar1 & 0x20) != 0);
    local_18 = (uVar1 & 0xc0) >> 6;
  }
  else {
    uVar7 = (uint)((ulong)_local_6 >> 0x10);
    uVar8 = local_1a;
    if (2 < DAT_1610_0016) {
      uVar1 = *(uint *)(iVar4 + 10);
      uVar8 = (uint)((uVar1 & 1) != 0);
      uVar7 = (uint)((uVar1 & 2) != 0);
      local_18 = (uVar1 & 0xc) >> 2;
    }
  }
  local_22 = CONCAT22(iVar6,iVar4);
  bVar12 = uVar7 == 0;
  _local_6 = piVar2;
  if (bVar12) goto LAB_1600_0301;
  local_1a = uVar8;
  iVar4 = GETFOCUS(0x10b0);
  local_24 = iVar4;
  while ((iVar4 != 0 &&
         (iVar6 = iVar4, GETWINDOWLONG((uint *)&UINT_1610_1740,0xfff0), (extraout_DX & 0x4000) != 0)
         )) {
    iVar4 = GETPARENT((uint *)&UINT_1610_1740,iVar4,iVar6);
  }
  local_e = iVar4;
  if (iVar4 == 0) {
    local_16 = 0;
  }
  else {
    local_16 = ISWINDOWENABLED((uint *)&UINT_1610_1740,iVar4);
    if (local_16 != 0) {
      ENABLEWINDOW((uint *)&UINT_1610_1740,0);
    }
  }
  uVar10 = 0x1260;
  local_1e = (int *)FUN_1260_03cc(*(undefined2 *)((int)local_22 + 8),0x544c,0x4449);
  iVar4 = (int)((ulong)local_1e >> 0x10);
  if (local_12 != 0) {
    uVar10 = 0x10d8;
    puVar5 = (undefined4 *)FUN_10d8_0f86();
    local_a = iVar4;
    if (iVar4 != 0 || puVar5 != (undefined4 *)0x0) {
      _local_6 = (int *)CONCAT22(unaff_SS,&local_12);
      cVar3 = FUN_10c0_0324(2,0,puVar5,iVar4);
      if (cVar3 != '\0') {
        FUN_1088_057a(2,0,(int)*puVar5,(int)((ulong)*puVar5 >> 0x10),&local_12,unaff_SS);
        piVar14 = (int *)local_1e;
        uVar15 = (undefined2)((ulong)local_1e >> 0x10);
        lVar13 = FUN_1010_0140(piVar14,uVar15);
        uVar10 = 0x10c0;
        cVar3 = FUN_10c0_0324(lVar13 + 0x10,piVar14,uVar15);
        if (cVar3 != '\0') {
          **(int **)local_1e = **(int **)local_1e + 1;
          piVar14 = (int *)((int *)local_1e)[1];
          piVar9 = (int *)*local_1e + 1;
          uVar7 = (uint)((ulong)_local_6 >> 0x10);
          local_10 = 1;
          if (0 < *(int *)*local_1e) {
            uVar7 = **(int **)local_1e;
            iVar4 = uVar7;
            do {
              piVar9 = (int *)((int)piVar9 + (*(byte *)((int)piVar9 + 0xd) + 1 & 0xfffe) + 0xe);
              iVar4 = iVar4 + -1;
              uVar11 = unaff_SS;
              local_c = puVar5;
            } while (iVar4 != 0);
          }
          _local_6 = (int *)CONCAT22(uVar7,piVar14);
          *piVar9 = (int)puVar5;
          piVar9[1] = local_a;
          piVar9[3] = 10;
          piVar9[2] = 0x14;
          piVar9[5] = 0x2a;
          piVar9[4] = 0x34;
          *(undefined1 *)(piVar9 + 6) = 0xa0;
          *(undefined1 *)((int)piVar9 + 0xd) = 2;
          piVar9[7] = param_1;
          goto LAB_1600_02b5;
        }
      }
      uVar10 = 0x1130;
      FUN_1130_0c7c(puVar5,local_a);
    }
  }
LAB_1600_02b5:
  local_68 = LOADSTRING(uVar10,0x3f,local_67,unaff_SS,0x880);
  uVar10 = (undefined2)((ulong)local_22 >> 0x10);
  _local_6 = (int *)FUN_1260_0602(*(undefined2 *)((int)local_22 + 8),0,local_1e,0,0,0xffffffff,
                                  *(undefined2 *)0x1d6,0,&local_68,unaff_SS,(int)local_22,uVar10,0,0
                                 );
  if (_local_6 != (int *)0x0) {
    ((int *)_local_6)[0x54] = local_1a + 1;
    FUN_10f8_0e9c(_local_6);
    *(undefined4 *)&DAT_1610_0120 = _local_6;
    FUN_1300_054a(0,0,0,0,(int *)_local_6,(int)((ulong)_local_6 >> 0x10));
    *(undefined4 *)&DAT_1610_0120 = 0;
    FUN_1300_09b8(local_18);
    iVar4 = (int)((ulong)_local_6 >> 0x10);
    iVar6 = FUN_1300_05d0(&local_14,unaff_SS,(int)param_2,(int)((ulong)param_2 >> 0x10),
                          (int *)_local_6,iVar4);
    uVar11 = 0;
    if (iVar6 != 0) {
      uVar11 = local_14;
    }
    if (local_16 != 0) {
      iVar4 = local_e;
      ENABLEWINDOW(0x1300,1);
    }
    FUN_1260_08d4((int *)_local_6,(int)((ulong)_local_6 >> 0x10));
    if (local_24 != 0) {
      SETFOCUS(0x1260,local_24,iVar4);
    }
    FUN_10f8_02de((int *)local_28,(int)((ulong)local_28 >> 0x10));
    return uVar11;
  }
LAB_1600_0301:
  FUN_10f8_02de((int *)local_28,(int)((ulong)local_28 >> 0x10));
  return 0xffff;
}


