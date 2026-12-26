
/* ==== FUN_1050_10f4 @ 1050:10f4 ==== 
 * signature: undefined __stdcall16far FUN_1050_10f4(void)
 * body: 1050:10f4-1050:11ac;1050:11ae-1050:11cc;1050:11ce-1050:1206;1050:1208-1050:1240;1050:1242-1050:127a;1050:127c-1050:12b4;1050:12b6-1050:12ec;1050:12ee-1050:1324;1050:1326-1050:135c;1050:135e-1050:143c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1050_10f4(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  undefined2 unaff_SS;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_12 = *(undefined4 *)((int)param_4 + 6);
  local_e = *(undefined4 *)((int)param_4 + 10);
  uVar1 = *(undefined4 *)((int)param_7 + 6);
  uVar2 = *(undefined4 *)((int)param_7 + 10);
  local_a = CONCAT22(DAT_1610_2984 - DAT_1610_2980,DAT_1610_298c - DAT_1610_2988);
  local_6 = CONCAT22(DAT_1610_2986 - DAT_1610_2982,DAT_1610_298e - DAT_1610_298a);
  _DAT_1610_26b4 = param_5;
  _DAT_1610_26b8 = param_6;
  _DAT_1610_26bc = param_2;
  _DAT_1610_26c0 = param_3;
  iVar4 = (int)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_1 != 0) {
    FUN_1010_0b22(&local_12,unaff_SS,&local_12,unaff_SS,CONCAT22(uVar6,iVar4 + 2));
  }
  puVar7 = (uint *)0x1010;
  cVar3 = FUN_1010_0518(&local_12,unaff_SS);
  if (cVar3 == '\0') {
    if (DAT_1610_26be < local_12._2_2_) {
      _DAT_1610_26bc = CONCAT22(local_12._2_2_,DAT_1610_26bc);
      if ((int)local_6 == local_6._2_2_) {
        iVar5 = local_12._2_2_ - DAT_1610_2982;
      }
      else {
        puVar7 = (uint *)&UINT_1610_1740;
        iVar5 = MULDIV(0x1010,local_6._2_2_,(int)local_6);
      }
      _DAT_1610_26b4 = CONCAT22(iVar5 + DAT_1610_298a,DAT_1610_26b4);
    }
    puVar9 = puVar7;
    if (DAT_1610_26bc < (int)local_12) {
      _DAT_1610_26bc = CONCAT22(DAT_1610_26be,(int)local_12);
      if ((int)local_a == local_a._2_2_) {
        iVar5 = (int)local_12 - DAT_1610_2980;
      }
      else {
        puVar9 = (uint *)&UINT_1610_1740;
        iVar5 = MULDIV(puVar7,local_a._2_2_,(int)local_a);
      }
      _DAT_1610_26b4 = CONCAT22(DAT_1610_26b6,iVar5 + DAT_1610_2988);
    }
    puVar8 = puVar9;
    if (local_e._2_2_ < DAT_1610_26c2) {
      _DAT_1610_26c0 = CONCAT22(local_e._2_2_,DAT_1610_26c0);
      if ((int)local_6 == local_6._2_2_) {
        iVar5 = local_e._2_2_ - DAT_1610_2982;
      }
      else {
        puVar8 = (uint *)&UINT_1610_1740;
        iVar5 = MULDIV(puVar9,local_6._2_2_,(int)local_6);
      }
      _DAT_1610_26b8 = CONCAT22(iVar5 + DAT_1610_298a,DAT_1610_26b8);
    }
    puVar7 = puVar8;
    if ((int)local_e < DAT_1610_26c0) {
      _DAT_1610_26c0 = CONCAT22(DAT_1610_26c2,(int)local_e);
      if ((int)local_a == local_a._2_2_) {
        iVar5 = (int)local_e - DAT_1610_2980;
      }
      else {
        puVar7 = (uint *)&UINT_1610_1740;
        iVar5 = MULDIV(puVar8,local_a._2_2_,(int)local_a);
      }
      _DAT_1610_26b8 = CONCAT22(DAT_1610_26ba,iVar5 + DAT_1610_2988);
    }
  }
  else {
    _DAT_1610_26bc = local_12;
    _DAT_1610_26c0 = local_e;
  }
  local_18 = (int)((ulong)uVar1 >> 0x10);
  puVar9 = puVar7;
  if (DAT_1610_26b6 < local_18) {
    _DAT_1610_26b4 = CONCAT22(local_18,DAT_1610_26b4);
    if ((int)local_6 == local_6._2_2_) {
      local_18 = local_18 - DAT_1610_298a;
    }
    else {
      puVar9 = (uint *)&UINT_1610_1740;
      local_18 = MULDIV(puVar7,local_6);
    }
    _DAT_1610_26bc = CONCAT22(local_18 + DAT_1610_2982,DAT_1610_26bc);
  }
  local_1a = (int)uVar1;
  puVar7 = puVar9;
  if (DAT_1610_26b4 < local_1a) {
    _DAT_1610_26b4 = CONCAT22(DAT_1610_26b6,local_1a);
    if ((int)local_a == local_a._2_2_) {
      local_1a = local_1a - DAT_1610_2988;
    }
    else {
      puVar7 = (uint *)&UINT_1610_1740;
      local_1a = MULDIV(puVar9,local_a);
    }
    _DAT_1610_26bc = CONCAT22(DAT_1610_26be,local_1a + DAT_1610_2980);
  }
  local_14 = (int)((ulong)uVar2 >> 0x10);
  puVar9 = puVar7;
  if (local_14 < DAT_1610_26ba) {
    _DAT_1610_26b8 = CONCAT22(local_14,DAT_1610_26b8);
    if ((int)local_6 == local_6._2_2_) {
      local_14 = local_14 - DAT_1610_298a;
    }
    else {
      puVar9 = (uint *)&UINT_1610_1740;
      local_14 = MULDIV(puVar7,local_6);
    }
    _DAT_1610_26c0 = CONCAT22(local_14 + DAT_1610_2982,DAT_1610_26c0);
  }
  local_16 = (int)uVar2;
  if (local_16 < DAT_1610_26b8) {
    _DAT_1610_26b8 = CONCAT22(DAT_1610_26ba,local_16);
    if ((int)local_a == local_a._2_2_) {
      local_16 = local_16 - DAT_1610_2988;
    }
    else {
      local_16 = MULDIV(puVar9,local_a);
    }
    _DAT_1610_26c0 = CONCAT22(DAT_1610_26c2,local_16 + DAT_1610_2980);
  }
  if (param_1 != 0) {
    DAT_1610_26c4 = _DAT_1610_26bc;
    DAT_1610_26c8 = _DAT_1610_26c0;
    FUN_1018_00f6(-*(int *)(iVar4 + 2),-*(int *)(iVar4 + 4),(undefined4 *)&DAT_1610_26c4,0x1610);
  }
  FUN_1018_00f6(-*(int *)((int)param_7 + 6),-*(int *)((int)param_7 + 8),(undefined2 *)&DAT_1610_26b4
                ,0x1610);
  FUN_1018_00f6(-*(int *)((int)param_4 + 6),-*(int *)((int)param_4 + 8),(undefined2 *)&DAT_1610_26bc
                ,0x1610);
  FUN_1018_00f6(-*(int *)((int)param_7 + 6),-*(int *)((int)param_7 + 8),(undefined2 *)&DAT_1610_2988
                ,0x1610);
  FUN_1018_00f6(-*(int *)((int)param_4 + 6),-*(int *)((int)param_4 + 8),(undefined2 *)&DAT_1610_2980
                ,0x1610);
  DAT_1610_2d22 = DAT_1610_26ba - DAT_1610_26b6;
  DAT_1610_2d4a = DAT_1610_26b8 - DAT_1610_26b4;
  DAT_1610_2d24 = DAT_1610_26c2 - DAT_1610_26be;
  DAT_1610_2d48 = DAT_1610_26c0 - DAT_1610_26bc;
  return;
}


