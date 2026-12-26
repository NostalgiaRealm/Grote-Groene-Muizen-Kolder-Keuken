
/* ==== FUN_00402980 @ 00402980 ==== 
 * signature: undefined __stdcall FUN_00402980(void)
 * body: 00402980-00402dc0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402980(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  short sVar10;
  int *piVar11;
  char local_15;
  char cStack_12;
  undefined1 uStack_11;
  short sStack_10;
  short sStack_e;
  undefined4 local_8;
  int *local_4;
  
  local_15 = '\0';
  bVar3 = FUN_00402760(&DAT_00512ae6);
  if (bVar3) {
    return;
  }
  uVar5 = FUN_00401340();
  DAT_0050f5b0 = FUN_00402740();
  iVar9 = DAT_005125d4;
  _DAT_0050f5c0 = DAT_0050f5b0;
  FUN_004028f0(DAT_005125d4);
  if ((DAT_00512670 == '\0') && (*(char *)(DAT_005125d4 + 0x1701) == '\0')) {
    cVar4 = FUN_00423960();
    bVar3 = false;
    if (cVar4 == '\0') goto LAB_004029f0;
  }
  bVar3 = true;
LAB_004029f0:
  if (((-1 < *(char *)(iVar9 + 0x65d)) || (!bVar3)) ||
     (bVar1 = true, (*(byte *)(iVar9 + 0x1444) & 2) != 0)) {
    bVar1 = false;
  }
  if ((*(byte *)(DAT_005125d4 + 0x12d4) & 4) == 0) {
    local_4 = *(int **)(iVar9 + 0x654);
  }
  else {
    local_4 = *(int **)(DAT_005125d4 + 0x1490);
  }
  if (((bVar3) && ((*(byte *)(iVar9 + 0x1444) & 4) == 0)) &&
     (uVar6 = FUN_00403010((uint)local_4), (char)uVar6 != '\0')) {
    local_15 = '\x01';
  }
  sVar10 = 0;
  FUN_00402820();
  bVar2 = false;
  piVar11 = local_4;
  if (DAT_00512ab0 != '\0') {
    local_8 = FUN_00402550();
    FUN_00402530(DAT_00512d08);
    piVar11 = (int *)0x0;
    iVar7 = FUN_00402710((int *)(DAT_005125d4 + 0x12bc));
    sStack_10 = (short)iVar7;
    sStack_e = (short)((uint)iVar7 >> 0x10);
    sVar10 = 0;
    if ((*(byte *)(DAT_005125d4 + 0x1444) & 0x20) == 0) {
      if (bVar3) {
        piVar11 = FUN_00404a80(iVar7,0);
        uVar6 = FUN_00404300();
        if ((short)uVar6 == 1) {
          piVar11 = (int *)0x0;
        }
        uVar6 = FUN_00404790(0x512b90,piVar11,(int *)(DAT_005125d4 + 0x12bc),local_15);
        sVar10 = (short)uVar6;
      }
      else if ((DAT_00512b98 != sStack_10) || (DAT_00512b9a != sStack_e)) {
        sVar10 = 1;
      }
    }
    if ((sVar10 == 5) || (sVar10 == 0xb)) {
      bVar2 = true;
    }
    *(byte *)(DAT_005125d4 + 0x12c1) = *(byte *)(DAT_005125d4 + 0x12c1) & 0x3b;
  }
  cStack_12 = '\x01' - (sVar10 == 0);
  if (local_15 != '\0') {
    local_15 = FUN_00433760((uint)local_4,cStack_12,&DAT_00512d25,piVar11,
                            CONCAT22(sStack_e,sStack_10),sVar10,iVar9);
  }
  if ((cStack_12 != '\0') && ((local_15 == '\0' || (bVar2)))) {
    cStack_12 = (char)(undefined2)DAT_00512ba0;
    uStack_11 = (undefined1)((ushort)(undefined2)DAT_00512ba0 >> 8);
    if (bVar3) {
      switch(sVar10) {
      case 1:
      case 2:
      case 0xb:
      case 0xc:
        FUN_00440650(0x512b90,CONCAT22(sStack_e,sStack_10));
        if (sVar10 == 0xb) {
          sVar10 = 5;
          FUN_00450ce0(0x512b90,piVar11);
        }
        else if (sVar10 == 0xc) {
          sVar10 = 7;
          FUN_00450ce0(0x512b90,piVar11);
        }
        break;
      case 4:
      case 9:
        FUN_00440610(&DAT_00512b90,CONCAT22(sStack_e,sStack_10));
        FUN_0043ba00(0x512b90);
        DAT_0050f5b0 = DAT_0050f5b0 + 1;
        FUN_004024d0(DAT_0050f5b0);
      }
    }
    else if (sVar10 == 1) {
      FUN_00468300(CONCAT22(sStack_e,sStack_10));
    }
  }
  if (local_15 == '\0') {
    if (((DAT_00512d25 != '\0') && (bVar3)) && (piVar11 != (int *)0x0)) {
      piVar8 = (int *)FUN_00402550();
      if (-1 < DAT_005126ca) {
        FUN_0040ebe0();
      }
      FUN_0042d500(piVar11,(int *)0x0);
      if (-1 < DAT_005126ca) {
        FUN_0040ebe0();
      }
      *(undefined4 *)**(undefined4 **)(*piVar8 + 6) =
           *(undefined4 *)**(undefined4 **)(**(int **)(*piVar8 + 0x16) + 0x2a);
      DAT_005126a0 = piVar11;
      FUN_00428ec0();
    }
    FUN_00403e90('\x01',0);
    FUN_004024f0(*(short *)(iVar9 + 0x16f4),0);
    FUN_004024d0(DAT_0050f5b0);
  }
  DAT_00512d25 = 0;
  DAT_005126a0 = (int *)0x0;
  if (bVar3) {
    if (sVar10 == 5) {
      FUN_00458df0(0x512b90,(short)*(char *)(DAT_005125d4 + 0x12c0));
    }
    else if (sVar10 == 7) {
      FUN_00450db0(0x512b90);
      DAT_0050f5b0 = DAT_0050f5b0 + 1;
      FUN_004024d0(DAT_0050f5b0);
    }
  }
  if (bVar1) {
    cVar4 = FUN_00423960();
    if (((cVar4 == '\0') || (cVar4 = *(char *)(iVar9 + 0x65d), cVar4 < -0x78)) || (-0x48 < cVar4)) {
      if ((sVar10 != 2) || (*(char *)(iVar9 + 0x65d) < -0x47)) {
        FUN_004c8390(DAT_005125d4,(short)*(char *)(iVar9 + 0x65d),uVar5);
      }
    }
    else {
      FUN_004aad90((short)cVar4);
    }
  }
  if (sVar10 == 2) {
    if (!bVar1) {
      iVar9 = (int)*(char *)(DAT_005125d4 + 0x12c9);
      if (iVar9 < 1) {
        iVar9 = 0x1e;
      }
      FUN_00448110(iVar9,0);
    }
    FUN_00442e50(0x512b90,piVar11,CONCAT11(uStack_11,cStack_12));
    FUN_00440650(0x512b90,CONCAT22(sStack_e,sStack_10));
  }
  if (DAT_00512ab0 != '\0') {
    FUN_00402530(local_8);
    DAT_00512ba0._3_1_ = 0;
  }
  return;
}


