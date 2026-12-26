
/* ==== FUN_1340_0ca6 @ 1340:0ca6 ==== 
 * signature: undefined __stdcall16far FUN_1340_0ca6(void)
 * body: 1340:0ca6-1340:0cf0;1340:0cf2-1340:0e1a;1340:0e1c-1340:0e2a;1340:0e2c-1340:0e74;1340:0e76-1340:0eba;1340:0ebc-1340:0ed2;1340:0ed4-1340:0fc0
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int __stdcall16far FUN_1340_0ca6(int param_1,int param_2,byte param_3,long param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  uint *puVar14;
  uint *puVar15;
  undefined2 unaff_SS;
  undefined4 local_14;
  undefined1 local_10 [4];
  uint local_c;
  uint local_a;
  int local_8;
  int local_4;
  
  local_8 = DAT_1610_05a4;
  iVar6 = (int)param_4;
  uVar12 = (undefined2)((ulong)param_4 >> 0x10);
  if (param_4 == 0) {
    FUN_1010_0d76(local_10,unaff_SS,0x62c,0x1610,*DAT_1610_0804);
    puVar7 = (undefined4 *)0x0;
    local_4 = 0;
    uVar10 = *(uint *)((int)(undefined4 *)DAT_1610_062c + 0xe);
    local_a = 1;
  }
  else {
    FUN_1010_0d76(local_10,unaff_SS,0x62c,0x1610,param_4);
    puVar7 = (undefined4 *)*(undefined2 *)(iVar6 + 0x2a);
    local_4 = *(int *)(iVar6 + 0x2c);
    uVar10 = *(uint *)(iVar6 + 0x20);
    local_a = (uint)((*(byte *)(iVar6 + 0x33) & 2) != 0);
  }
  puVar14 = (uint *)0x1010;
  if (((DAT_1610_060a == 0) || (DAT_1610_2d42 != 0)) ||
     ((DAT_1610_2d2e != 4 && (DAT_1610_2d2e != 8)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((bVar3) &&
     ((8 < uVar10 ||
      (((local_4 != 0 || puVar7 != (undefined4 *)0x0 && (*(int *)((int)*puVar7 + 6) == 0xff)) &&
       (*(int *)((int)*puVar7 + 10) == 0)))))) {
    param_1 = 0x100;
    local_a = 1;
  }
  local_c = 0;
  if ((local_a == 0) && (local_4 != 0 || puVar7 != (undefined4 *)0x0)) {
    DAT_1610_0630 = 0;
    if (uVar10 < 9) {
      if ((param_4 != 0) && ((param_3 & 1) == 0)) {
        puVar14 = (uint *)0x1140;
        FUN_1140_06ec();
      }
      if (uVar10 == 1) {
        uVar13 = (undefined2)((ulong)DAT_1610_062c >> 0x10);
        puVar7 = (undefined4 *)DAT_1610_062c;
        if (((*(int *)((int)puVar7 + 0x2a) == 0 && *(int *)(puVar7 + 10) == 0) &&
            (puVar7[0xb] == 0xffffff)) ||
           ((*(int *)((int)puVar7 + 0x2a) == 0 && *(int *)(puVar7 + 10) == 0 &&
            (puVar7[0xb] == 0xffffff)))) {
          local_c = (uint)(DAT_1610_064e != 0);
        }
        if ((DAT_1610_2d42 != 0) && (DAT_1610_05aa == 0)) {
          param_3 = param_3 & 0xfb;
          local_8 = 1;
        }
      }
    }
    else {
      param_1 = 0;
    }
  }
  else {
    DAT_1610_0630 = 1;
    puVar7 = (undefined4 *)DAT_1610_0640;
    uVar13 = DAT_1610_0640._2_2_;
    if ((!bVar3) && (puVar7 = DAT_1610_0634, uVar13 = DAT_1610_0636, param_2 != 0)) {
      puVar7 = (undefined4 *)DAT_1610_063a;
      uVar13 = DAT_1610_063a._2_2_;
    }
    uVar4 = DAT_1610_062c._2_2_;
    puVar8 = (undefined4 *)DAT_1610_062c;
    puVar11 = puVar7;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar11;
      puVar11 = puVar11 + 1;
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar2 = *puVar1;
    }
                    /* WARNING: Ignoring partial resolution of indirect */
    DAT_1610_062c._0_2_ = puVar7;
                    /* WARNING: Ignoring partial resolution of indirect */
    DAT_1610_062c._2_2_ = uVar13;
  }
  iVar5 = local_8;
  ((undefined4 *)DAT_1610_062c)[8] = (long)param_1;
  if (((param_3 & 4) == 0) && (local_8 == 0)) {
    iVar9 = 0;
  }
  else {
    if ((DAT_1610_2d42 != 0) && (local_8 != 0)) {
      FUN_1010_0546(&local_14,unaff_SS);
      puVar14 = (uint *)0x1010;
      FUN_1010_0592(DAT_1610_2958);
    }
    puVar15 = puVar14;
    if (local_c != 0) {
      puVar15 = (uint *)&UINT_1610_1740;
      SELECTPALETTE(puVar14,0,DAT_1610_0658);
    }
    local_4 = DAT_1610_07f6;
    if (DAT_1610_07f6 == DAT_1610_07e4) {
      local_4 = DAT_1610_0808;
    }
    if ((param_3 & 2) == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = 4;
    }
    iVar9 = CREATEDIBITMAP(puVar15,DAT_1610_0630,DAT_1610_062c,DAT_1610_0628,uVar13,0,DAT_1610_062c)
    ;
    if (((DAT_1610_2d42 != 0) && (iVar5 != 0)) && (iVar9 != 0)) {
      *(undefined2 *)((int)(undefined4 *)DAT_1610_062c + 0xe) = 8;
      ((undefined4 *)DAT_1610_062c)[8] = 0x100;
      uVar13 = (undefined2)((ulong)DAT_1610_062c >> 0x10);
      puVar7 = (undefined4 *)DAT_1610_062c;
      puVar7[5] = (puVar7[1] + 3 & 0xfffffffc) * puVar7[2];
      DAT_1610_0630 = 0;
      uVar13 = (undefined2)((ulong)DAT_1610_062c >> 0x10);
      GETDIBITS((uint *)&UINT_1610_1740,0,(undefined4 *)DAT_1610_062c,uVar13,DAT_1610_0628,
                *(undefined2 *)((undefined4 *)DAT_1610_062c + 2),0,iVar9);
      if ((param_3 & 4) == 0) {
        DELETEOBJECT();
        iVar9 = 0;
      }
    }
    if (local_c != 0) {
      SELECTPALETTE((uint *)&UINT_1610_1740,0,DAT_1610_064e);
    }
    if ((DAT_1610_2d42 != 0) && (iVar5 != 0)) {
      FUN_1010_0592(local_14);
    }
  }
  if (((iVar9 != 0) && (param_4 != 0)) && (*DAT_1610_0804 != param_4)) {
    *(int *)(iVar6 + 0x38) = iVar9;
    *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) | 0x40;
  }
  return iVar9;
}


