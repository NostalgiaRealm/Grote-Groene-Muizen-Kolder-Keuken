
/* ==== FUN_1490_0b9e @ 1490:0b9e ==== 
 * signature: undefined __stdcall16far FUN_1490_0b9e(void)
 * body: 1490:0b9e-1490:0d34;1490:0d36-1490:0d46;1490:0d48-1490:0e0e
 */

void __stdcall16far FUN_1490_0b9e(int *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  undefined2 uVar4;
  byte bVar12;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
  undefined4 local_22;
  undefined4 local_e;
  
  iVar15 = 0;
  uVar16 = (undefined2)((ulong)param_3 >> 0x10);
  iVar14 = (int)param_3;
  *(undefined1 *)(iVar14 + 0x1e) = 0;
  iVar13 = ((int *)DAT_1610_0cc8)[1];
  piVar2 = (int *)*DAT_1610_29f0;
  uVar4 = FUN_1068_0574(*(undefined4 *)
                         (*(int *)(*param_1 * 0x18 + *piVar2 + 8) * 0x166 + *DAT_1610_0cc8 + -0x14e)
                       );
  bVar12 = (byte)((uint)uVar4 >> 8);
  local_e = CONCAT22(iVar13 + (uint)(0xfd < bVar12),CONCAT11(bVar12 + 2,(char)uVar4));
  puVar5 = (undefined4 *)FUN_14a0_0734();
  uVar1 = *puVar5;
  iVar13 = *(int *)((int)puVar5 + 2);
  while (iVar13 != 0) {
    iVar6 = (int)uVar1;
    if ((param_1[3] <= iVar6) && ((param_1[3] != iVar6 || (param_1[4] < iVar13)))) break;
    if (((char)param_1[9] == '\0') ||
       (*(char *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar6 * 0x18 + 0x10) == '\0')) {
      iVar6 = FUN_1010_0122(iVar6,iVar13);
      if (*(char *)(iVar6 + 0xe) != '\0') {
        iVar15 = iVar15 + 1;
        iVar8 = iVar13;
        iVar7 = FUN_1050_05e8();
        if (iVar7 == 0) {
          uVar9 = FUN_1040_0ab2(0,0,0x150000,uVar1);
        }
        else {
          if (*(int *)(iVar6 + 0x1c) < 0) {
            *(undefined1 *)(iVar14 + 0x1e) = 1;
            local_e = local_e + 0x32;
          }
          local_22 = (int *)CONCAT22(iVar13,(int *)(iVar6 + 0x1e));
          iVar8 = FUN_1218_0c8c();
          lVar11 = (long)(*(int *)(iVar6 + 0x22) - *local_22) * (long)iVar8;
          local_e = local_e + lVar11;
          iVar8 = (int)*(char *)(iVar6 + 0xf) >> 0xf;
          cVar3 = FUN_1050_2096();
          if (cVar3 == '\0') goto LAB_1490_0d62;
          if ((*(long *)(iVar6 + 0x10) == 0) || (*(long *)*(undefined4 *)(iVar6 + 0x10) == 0)) {
            uVar9 = (uint)(lVar11 >> 7);
            iVar8 = (int)(lVar11 >> 0x17);
          }
          else {
            uVar9 = FUN_1018_045e(*(undefined4 *)(iVar6 + 0x10));
          }
        }
        local_e = CONCAT22(local_e._2_2_ + iVar8 + (uint)CARRY2((uint)local_e,uVar9),
                           (uint)local_e + uVar9);
      }
    }
LAB_1490_0d62:
    puVar5 = (undefined4 *)FUN_14a0_0734();
    uVar1 = *puVar5;
    iVar13 = *(int *)((int)puVar5 + 2);
  }
  uVar4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (*(long *)((int)DAT_1610_29f8 + 8) != 0) {
    uVar9 = FUN_1068_0574(*(undefined4 *)((int)DAT_1610_29f8 + 8));
    local_e._2_2_ = (int)((ulong)local_e >> 0x10);
    local_e = CONCAT22(local_e._2_2_ + iVar13 + (uint)CARRY2((uint)local_e,uVar9),
                       (uint)local_e + uVar9);
  }
  uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  puVar5 = (undefined4 *)DAT_1610_29f0;
  if ((puVar5[0xe] != 0) && (*(int *)((int)puVar5 + 0x3a2) == 3)) {
    uVar9 = FUN_1068_0574(puVar5[0xe]);
    local_e = CONCAT22(local_e._2_2_ + iVar13 + (uint)CARRY2((uint)local_e,uVar9),
                       (uint)local_e + uVar9);
  }
  uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if (0 < *(int *)((int)(undefined4 *)DAT_1610_29f0 + 0x26)) {
    uVar9 = FUN_1068_0574(((undefined4 *)DAT_1610_29f0)[10]);
    iVar6 = iVar13;
    uVar10 = FUN_1068_0574(((undefined4 *)DAT_1610_29f0)[0xb]);
    local_e = CONCAT22(local_e._2_2_ + iVar6 + iVar13 + (uint)CARRY2(uVar10,uVar9) +
                       (uint)CARRY2((uint)local_e,uVar10 + uVar9),(uint)local_e + uVar10 + uVar9);
  }
  *(long *)(iVar14 + 0x20) = local_e;
  *(int *)(iVar14 + 0x44) = iVar15;
  return;
}


