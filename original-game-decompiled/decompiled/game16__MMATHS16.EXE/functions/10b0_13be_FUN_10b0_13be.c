
/* ==== FUN_10b0_13be @ 10b0:13be ==== 
 * signature: undefined __stdcall16far FUN_10b0_13be(void)
 * body: 10b0:13be-10b0:166a
 */

void __stdcall16far FUN_10b0_13be(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar6 = (undefined4 *)param_1;
  if ((((DAT_1610_098e == (undefined4 *)0x0) ||
       (*(int *)(puVar6 + 6) != *(int *)((undefined4 *)DAT_1610_098e + 6))) ||
      (*(int *)((int)*param_1 + 2) != *(int *)((int)*DAT_1610_098e + 2))) ||
     (*(int *)((int)*param_1 + 4) != *(int *)((int)*DAT_1610_098e + 4))) {
    local_e = DAT_1610_098e;
    DAT_1610_098e = param_1;
    local_6 = *param_1;
    local_a = puVar6[4];
    FUN_1020_0e90();
    cVar3 = FUN_1050_2096();
    iVar7 = (int)local_6;
    uVar8 = (undefined2)((ulong)local_6 >> 0x10);
    if (cVar3 == '\0') {
      uVar1 = *(undefined4 *)(*(int *)(puVar6 + 3) + 0x18);
      uVar2 = *(undefined4 *)(*(int *)(puVar6 + 3) + 0x1c);
      local_20 = (int)((ulong)uVar2 >> 0x10);
      local_24 = (int)((ulong)uVar1 >> 0x10);
      local_22 = (int)uVar2;
      local_26 = (int)uVar1;
      local_12 = CONCAT22(local_20 - local_24,local_22 - local_26);
    }
    else {
      local_12 = *(undefined4 *)(iVar7 + 0x10);
    }
    iVar4 = local_12._2_2_ / 2;
    iVar5 = (int)local_12 / 2;
    FUN_1010_0d48(iVar5 + ((byte)local_12 & 1) + *(int *)(iVar7 + 0xc),
                  (local_12._2_1_ & 1) + *(int *)(iVar7 + 0xe) + iVar4,
                  -(iVar5 - *(int *)(iVar7 + 0xc)),-(iVar4 - *(int *)(iVar7 + 0xe)),puVar6[2]);
    uVar8 = (undefined2)((ulong)param_3 >> 0x10);
    iVar7 = (int)param_3;
    *(undefined4 *)(iVar7 + 0x12f4) = DAT_1610_2b24;
    *(undefined4 *)(iVar7 + 0x12f8) = DAT_1610_2b28;
    *(undefined4 *)(iVar7 + 0x12fc) = DAT_1610_2b24;
    *(undefined4 *)(iVar7 + 0x1300) = DAT_1610_2b28;
    local_1e = **(undefined4 **)(puVar6 + 2);
    local_1a = (*(undefined4 **)(puVar6 + 2))[1];
    local_16 = *(undefined4 *)((int)*param_1 + 0xc);
    *(undefined1 *)(iVar7 + 0x1700) = 1;
    uVar1 = *(undefined4 *)((int)param_2 + 0x18);
    uVar2 = *(undefined4 *)((int)param_2 + 0x1c);
    *(undefined4 *)(iVar7 + 0x12dc) = uVar1;
    *(undefined4 *)(iVar7 + 0x12e0) = uVar2;
    cVar3 = FUN_1050_2096();
    if (cVar3 == '\0') {
      local_28 = (int)((ulong)uVar2 >> 0x10);
      local_2c = (int)((ulong)uVar1 >> 0x10);
      local_2a = (int)uVar2;
      local_2e = (int)uVar1;
      local_6 = CONCAT22(local_28 - local_2c,local_2a - local_2e);
      local_1a = CONCAT22((local_28 - local_2c) + local_1e._2_2_,
                          (local_2a - local_2e) + (int)local_1e);
      cVar3 = FUN_1050_2096();
      if (cVar3 != '\0') {
        FUN_1018_00f6(-(int)local_1e - ((int)local_6 / 2 - (int)local_16),
                      -local_1e._2_2_ - (local_6._2_2_ / 2 - local_16._2_2_),&local_1e,unaff_SS);
      }
    }
    uVar9 = (undefined2)((ulong)local_a >> 0x10);
    iVar4 = (int)local_a;
    if (*(char *)(iVar4 + 0x1700) != '\0') {
      FUN_10b0_0a6a(iVar4 + 0x12e4,uVar9,iVar4 + 0x12dc,uVar9,&local_1e,unaff_SS);
    }
    *(undefined4 *)(iVar7 + 0x12e4) = local_1e;
    *(undefined4 *)(iVar7 + 0x12e8) = local_1a;
    FUN_1020_05e0(DAT_1610_2b24,DAT_1610_2b28,iVar7,uVar8);
    cVar3 = FUN_1020_0e50(CONCAT22(uVar8,(int)(undefined2 *)&DAT_1610_1434 + iVar7));
    if (cVar3 == '\0') {
      FUN_1020_0e90();
    }
    cVar3 = FUN_1020_0e50(CONCAT22(uVar8,(int)(undefined2 *)&DAT_1610_1474 + iVar7));
    if (cVar3 == '\0') {
      FUN_1020_0e90();
    }
    DAT_1610_098e = local_e;
  }
  return;
}


