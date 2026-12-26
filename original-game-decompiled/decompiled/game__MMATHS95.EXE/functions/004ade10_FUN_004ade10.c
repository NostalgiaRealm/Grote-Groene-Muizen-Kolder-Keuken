
/* ==== FUN_004ade10 @ 004ade10 ==== 
 * signature: undefined __stdcall FUN_004ade10(short param_1, undefined2 param_2, short param_3)
 * body: 004ade10-004ae09f
 */

void FUN_004ade10(short param_1,undefined2 param_2,short param_3)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  ushort *puVar7;
  int iVar8;
  undefined4 unaff_EBP;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined2 uStack_33c;
  undefined2 uStack_33a;
  undefined *local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c [13];
  short local_2f6;
  
  uStack_33c = 0;
  uStack_33a = 0;
  FUN_004ad7d0();
  FUN_00405260(0);
  FUN_00401700(&local_338);
  uVar3 = DAT_0051259a;
  DAT_00512510 = (undefined *)0x0;
  DAT_0051259a = 1;
  sVar1 = *(short *)(DAT_005125d4 + 0x16f4);
  puVar9 = (undefined4 *)*DAT_00512d14;
  puVar10 = local_32c;
  for (iVar8 = 0xca; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  if (DAT_005125a4 != '\0') {
    if (param_1 == 0) {
      param_1 = sVar1;
    }
    FUN_004ad5d0((int)local_32c,param_1,param_2,param_3);
  }
  puVar9 = local_32c;
  puVar10 = (undefined4 *)*DAT_00512d14;
  for (iVar8 = 0xca; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  FUN_004609c0();
  sVar4 = FUN_00482e90();
  if (sVar4 == 0) {
    if (DAT_005125a4 != '\0') {
      FUN_00460b40(DAT_005125c4);
      FUN_004839c0(DAT_005125c4);
    }
    FUN_00405260(4);
    iVar8 = *DAT_005125c4;
    sVar4 = *(short *)(iVar8 + 0x3e);
    bVar11 = *(char *)(iVar8 + 0x44) == '\x01';
    if (sVar4 < 1) {
      sVar4 = 1;
    }
    sVar2 = *(short *)(iVar8 + 0x40);
    local_334 = *(undefined4 *)(iVar8 + 8);
    local_330 = *(undefined4 *)(iVar8 + 0xc);
    uVar5 = FUN_004016d0((ushort *)&local_334);
    if ((char)uVar5 == '\0') {
      FUN_00401360(DAT_00512d14);
      FUN_004ad1f0(*DAT_00512d14,local_2f6,&local_334);
      puVar9 = (undefined4 *)*DAT_00512d14;
      puVar10 = local_32c;
      for (iVar8 = 0xca; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
      FUN_00401390(DAT_00512d14);
      if (local_2f6 == 0x1a) {
        FUN_004adc40();
      }
      sVar6 = FUN_00482e90();
      if ((sVar6 == 0) && (*(char *)(*DAT_00512d14 + 0x46) == '\0')) {
        if (!bVar11) {
          puVar7 = FUN_00483080(DAT_005125c4,(ushort *)0x0);
          uStack_33c = SUB42(puVar7,0);
          uStack_33a = (undefined2)((uint)puVar7 >> 0x10);
        }
        sVar6 = FUN_00482e90();
        if (sVar6 == 0) {
          FUN_004adcd0(bVar11,CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar4),sVar2,
                       (undefined4 *)&uStack_33c,(int)local_32c);
        }
        if ((!bVar11) && (CONCAT22(uStack_33a,uStack_33c) != 0)) {
          FUN_004834a0((undefined *)CONCAT22(uStack_33a,uStack_33c));
        }
      }
    }
  }
  sVar4 = FUN_00482e90();
  if (sVar4 != 0) {
    sVar4 = FUN_00482e90();
    if (sVar4 != 0x80) {
      FUN_004ad840();
    }
  }
  if (DAT_00512510 != (undefined *)0x0) {
    FUN_00451e40(DAT_00512510);
    DAT_00512510 = (undefined *)0x0;
  }
  FUN_00460550();
  puVar9 = local_32c;
  puVar10 = (undefined4 *)*DAT_00512d14;
  for (iVar8 = 0xca; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  FUN_00401750(local_338);
  FUN_00412230(sVar1,'\x01','\x01');
  DAT_0051259a = uVar3;
  FUN_00410cf0(&DAT_00512d14);
  FUN_0041fb50(&DAT_005125c4);
  FUN_00405260(0);
  return;
}


