
/* ==== FUN_1350_0d58 @ 1350:0d58 ==== 
 * signature: undefined __stdcall16far FUN_1350_0d58(void)
 * body: 1350:0d58-1350:0df4;1350:0df6-1350:0e42;1350:0e44-1350:0ed0;1350:0ed2-1350:0fa0;1350:0fa2-1350:0fbc;1350:0fbe-1350:1024;1350:1026-1350:102c;1350:102e-1350:103c;1350:103e-1350:1086;1350:1088-1350:10fa;1350:10fc-1350:11b4
 */

void __stdcall16far FUN_1350_0d58(int *param_1,byte param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined2 unaff_SS;
  int *piVar10;
  undefined2 uVar11;
  undefined4 local_14 [2];
  int local_c;
  int local_a;
  uint local_8;
  uint local_6;
  undefined2 local_4;
  
  uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar5 = (int)*(undefined4 *)&DAT_1610_2944;
  if ((*(long *)(iVar5 + 0x68) != 0) &&
     (uVar3 = *(undefined4 *)(iVar5 + 0x68), *(long *)((int)uVar3 + 0x1c) != 0)) {
    uVar3 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
    uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar5 = (int)uVar3;
    if ((*(int *)(iVar5 + 0x1c) != 0x11b6) || (*(int *)(iVar5 + 0x1e) != 0x1350)) {
      puVar2 = (undefined2 *)
               ((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68) + 0x1c);
      (*(code *)*puVar2)();
      return;
    }
  }
  piVar10 = (int *)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
    FUN_1360_09bc(piVar10,uVar6);
  }
  local_a = -1;
  uVar3 = *(undefined4 *)(*param_1 + 2);
  uVar1 = *(undefined4 *)(*param_1 + 6);
  local_8 = (uint)(*(int *)((int)*(undefined4 *)param_1 + 10) == *(int *)&DAT_1610_080e);
  if ((local_8 == 0) || (param_2 != 1)) {
LAB_1350_0e1e:
    local_4 = 0;
  }
  else {
    uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
    iVar5 = (int)*(undefined4 *)&DAT_1610_2944;
    if ((*(int *)(iVar5 + 0x38) == 0) || (*(int *)(iVar5 + 0x38) == 8)) goto LAB_1350_0e1e;
    local_4 = 1;
  }
  puVar8 = (uint *)0x1070;
  FUN_1070_0544(local_4,param_2,(int)uVar3,(int)((ulong)uVar3 >> 0x10),(int)uVar1,
                (int)((ulong)uVar1 >> 0x10));
  if (*(int *)&DAT_1610_1454 == 0) {
    local_c = *(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x36);
  }
  else {
    local_c = 0xd;
  }
  if (*(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x42) < 0) {
LAB_1350_0e76:
    if (param_2 != 0) goto LAB_1350_108d;
  }
  else {
    uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar5 = (int)*(undefined4 *)&DAT_1610_07f2;
    if (((*(int *)(iVar5 + 0x102) == 0) || (*(int *)(iVar5 + 0xe6) != 0)) ||
       (*(int *)(iVar5 + 0xe8) != 0)) goto LAB_1350_0e76;
  }
  local_6 = (uint)(*(int *)((int)*(undefined4 *)param_1 + 10) == *(int *)&DAT_1610_080c);
  if (local_6 != 0) {
    puVar8 = (uint *)0x1010;
    FUN_1010_0742(local_14,unaff_SS,(int)*(undefined4 *)param_1 + 2,
                  (int)((ulong)*(undefined4 *)param_1 >> 0x10));
  }
  uVar4 = (undefined2)((ulong)local_14[1] >> 0x10);
  uVar7 = (undefined2)((ulong)local_14[0] >> 0x10);
  if (param_2 == 0) {
    if (local_6 == 0) {
      if (local_8 == 0) {
        uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
        iVar5 = (int)*(undefined4 *)&DAT_1610_07f2;
        puVar9 = puVar8;
        if (*(int *)(iVar5 + 0x38) != local_c) {
          *(int *)(iVar5 + 0x38) = local_c;
          puVar9 = (uint *)&UINT_1610_1740;
          SETROP2(puVar8,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x38));
        }
        uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
        iVar5 = (int)*(undefined4 *)&DAT_1610_07f2;
        if (*(int *)(iVar5 + 0x3a) != *(int *)(iVar5 + 0x3e)) {
          *(undefined2 *)(iVar5 + 0x3e) = *(undefined2 *)(iVar5 + 0x3a);
          SETBKMODE(puVar9,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x3e));
        }
        local_4 = FUN_1070_03f2(0,0);
        puVar8 = (uint *)&UINT_1610_1740;
        FRAMERGN();
        if (*(int *)&DAT_1610_07e6 != 0) {
          puVar8 = (uint *)0x1080;
          FUN_1080_0886(local_4);
        }
      }
      else {
        puVar8 = (uint *)0x1370;
        FUN_1370_0a4e((undefined4 *)&DAT_1610_29e0,0x1608);
      }
    }
    else {
      puVar8 = (uint *)0x1158;
      FUN_1158_02be((int)local_14[0],uVar7,(int)local_14[1],uVar4,(int)*(undefined4 *)param_1 + 2,
                    (int)((ulong)*(undefined4 *)param_1 >> 0x10));
    }
    goto LAB_1350_108d;
  }
  if (param_2 == 1) {
    if (local_6 != 0) {
      uVar11 = 0;
      iVar5 = local_c;
LAB_1350_0fad:
      puVar8 = (uint *)0x1088;
      FUN_1088_0216((int)local_14[0],uVar7,(int)local_14[1],uVar4,uVar11,iVar5);
      goto LAB_1350_108d;
    }
    puVar8 = (uint *)0x1070;
    FUN_1070_03f2(1,0);
    if ((*(byte *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x41) & 0x80) == 0) {
      puVar8 = (uint *)0x1060;
      FUN_1060_0ee8();
    }
    if (local_8 == 0) {
      uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
      iVar5 = (int)*(undefined4 *)&DAT_1610_07f2;
      puVar9 = puVar8;
      if (*(int *)(iVar5 + 0x38) != local_c) {
        *(int *)(iVar5 + 0x38) = local_c;
        puVar9 = (uint *)&UINT_1610_1740;
        SETROP2(puVar8,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x38));
      }
      puVar8 = (uint *)&UINT_1610_1740;
      PAINTRGN(puVar9,*(undefined2 *)((int)*(undefined4 *)param_1 + 10));
      goto LAB_1350_108d;
    }
    uVar7 = 0x74a;
    uVar4 = 0xb8;
  }
  else {
    if (param_2 == 2) {
      local_a = 1;
      goto LAB_1350_108d;
    }
    if (param_2 != 3) {
      if (param_2 == 4) {
        local_a = 2;
      }
      goto LAB_1350_108d;
    }
    if (local_6 != 0) {
      uVar11 = 0xffff;
      iVar5 = 6;
      goto LAB_1350_0fad;
    }
    if (local_8 == 0) {
      uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
      iVar5 = (int)*(undefined4 *)&DAT_1610_07f2;
      puVar9 = puVar8;
      if (*(int *)(iVar5 + 0x38) != 0xd) {
        *(undefined2 *)(iVar5 + 0x38) = 0xd;
        puVar9 = (uint *)&UINT_1610_1740;
        SETROP2(puVar8,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x38));
      }
      puVar8 = (uint *)&UINT_1610_1740;
      INVERTRGN(puVar9,*(undefined2 *)((int)*(undefined4 *)param_1 + 10));
      goto LAB_1350_108d;
    }
    uVar7 = 0x66;
    uVar4 = 0x99;
  }
  FUN_1350_0ce4(uVar7,uVar4,piVar10,uVar6);
LAB_1350_108d:
  if (local_a != -1) {
    if (local_6 == 0) {
      if (local_8 == 0) {
        uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
        iVar5 = (int)*(undefined4 *)&DAT_1610_07f2;
        if (*(int *)(iVar5 + 0x38) != 0xd) {
          *(undefined2 *)(iVar5 + 0x38) = 0xd;
          SETROP2(puVar8,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x38));
        }
        uVar7 = FUN_1070_03f2(0,local_a);
        FILLRGN(0x1070,uVar7,*(undefined2 *)((int)*(undefined4 *)param_1 + 10));
        iVar5 = *(int *)&DAT_1610_07e6;
      }
      else {
        local_4 = FUN_1070_03f2(0,local_a);
        uVar7 = *(undefined2 *)&DAT_1610_07f6;
        uVar4 = SELECTOBJECT(0x1070,local_4);
        FUN_15b0_0237(0x74a,0xb00b8,piVar10,uVar6,*(undefined2 *)&DAT_1610_07f6);
        SELECTOBJECT(0x15b0,uVar4);
        iVar5 = *(int *)&DAT_1610_07e6;
      }
      if (iVar5 != 0) {
        FUN_1080_0886(uVar7);
      }
    }
    else {
      FUN_1088_0216(local_14[0],(int)local_14[1],(int)((ulong)local_14[1] >> 0x10),local_a,0xd);
    }
  }
  if (*(int *)&DAT_1610_1454 != 0) {
    FUN_1178_0332(0,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x38));
  }
  if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
    FUN_1360_0a40(piVar10,uVar6);
  }
  uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar5 = (int)*(undefined4 *)&DAT_1610_2944;
  if (((*(long *)(iVar5 + 0x5c) != 0) && (*(long *)(iVar5 + 0x60) == 0)) &&
     (iVar5 = FUN_1308_1146(), iVar5 != 0)) {
    FUN_1308_1344(param_2);
    FUN_1308_10ec(piVar10,uVar6,param_2 | 0x80);
  }
  return;
}


