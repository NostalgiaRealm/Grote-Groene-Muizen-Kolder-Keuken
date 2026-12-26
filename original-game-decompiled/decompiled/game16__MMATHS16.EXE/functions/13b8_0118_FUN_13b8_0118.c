
/* ==== FUN_13b8_0118 @ 13b8:0118 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0118(void)
 * body: 13b8:0118-13b8:033c;13b8:033e-13b8:0342;13b8:0344-13b8:0356
 */

undefined2 __stdcall16far FUN_13b8_0118(undefined4 param_1)

{
  byte *pbVar1;
  uint uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  long lVar12;
  undefined4 uVar13;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  local_14 = 0x800407d3;
  local_18 = 0;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  local_c = *(int *)(iVar6 + 0x18);
  local_10 = *(undefined4 *)(iVar6 + 0x10);
  lVar12 = FUN_1018_0dfe(0xf,*(undefined2 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x10));
  if (lVar12 != 0) {
    iVar5 = local_c * 0x18 + (int)local_10;
    local_8 = local_10._2_2_;
    local_6 = CONCAT22(local_10._2_2_,(undefined2)local_6);
    if ((((*(int *)(iVar5 + 0x5ea) != *(int *)(iVar5 + 0xc1a)) ||
         (*(int *)(iVar5 + 0xc1c) != *(int *)(iVar5 + 0x5ec))) ||
        ((*(char *)(iVar5 + 0xc18) != '\0' && (*(char *)(iVar5 + 0xc18) != *(char *)(iVar5 + 0x5e8))
         ))) && ((*(char *)((int)*(undefined4 *)(iVar6 + 0xc) + 0xe) == '\x0f' &&
                 (*(char *)(iVar5 + 0x5e8) == '\x10')))) {
      iVar7 = *(int *)(iVar6 + 0x18) * 0xc + *(int *)(iVar6 + 0x10);
      if ((*(int *)((int)(undefined2 *)&DAT_1610_1450 + iVar7) != *(int *)(iVar5 + 0x5ea)) ||
         (*(int *)((int)(undefined2 *)&DAT_1610_1452 + iVar7) != *(int *)(iVar5 + 0x5ec))) {
        FUN_13b8_1284(param_1);
      }
    }
  }
  lVar12 = FUN_1018_0dfe(0xf,*(undefined2 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x10));
  if ((lVar12 != 0) || (*(char *)((int)*(undefined4 *)(iVar6 + 0xc) + 0xe) != '\x0f')) {
    return 0;
  }
  uVar2 = *(uint *)(iVar6 + 0x16);
  if (uVar2 == 0x2b) goto LAB_13b8_033e;
  if (uVar2 < 0x2c) {
    cVar4 = (char)uVar2;
    if (cVar4 < '\x14') {
      if (cVar4 < '\x12') {
        cVar4 = cVar4 + -0xc;
LAB_13b8_024a:
        if (cVar4 != '\0') goto LAB_13b8_024e;
      }
    }
    else if (cVar4 != '\'') {
      cVar4 = cVar4 + -0x29;
      goto LAB_13b8_024a;
    }
LAB_13b8_033e:
    uVar8 = 0xffff;
  }
  else {
LAB_13b8_024e:
    local_6 = *(long *)((int)*(undefined4 *)(iVar6 + 0xc) + 0x18);
    if (local_6 == 0) {
      local_18 = 0;
      uVar8 = (undefined2)local_14;
    }
    else {
      lVar12 = FUN_1450_2dec(&local_18,unaff_SS,(int)local_6,(int)((ulong)local_6 >> 0x10));
      local_14 = CONCAT22((int)((ulong)lVar12 >> 0x10),(undefined2)local_14);
      uVar8 = (int)lVar12;
      if (lVar12 != 0) {
        local_18 = 0;
      }
    }
    FUN_1258_035c(local_18,0xf,local_c,*(undefined4 *)(iVar6 + 0x10));
    pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_1454 +
                     (int)*(undefined4 *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x18) * 0xc + 1);
    *pbVar1 = *pbVar1 & 7;
    uVar10 = (undefined2)((ulong)local_10 >> 0x10);
    uVar3 = *(undefined2 *)((int)local_10 + local_c * 0x18 + 0x5ec);
    iVar7 = *(int *)(iVar6 + 0x18) * 0xc;
    uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0x10) >> 0x10);
    iVar5 = (int)*(undefined4 *)(iVar6 + 0x10);
    *(undefined2 *)((int)(undefined2 *)&DAT_1610_1450 + iVar5 + iVar7) =
         *(undefined2 *)((int)local_10 + local_c * 0x18 + 0x5ea);
    *(undefined2 *)((int)(undefined2 *)&DAT_1610_1452 + iVar5 + iVar7) = uVar3;
    lVar12 = FUN_1018_0dfe(0xf,*(undefined2 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x10));
    if (lVar12 != 0) {
      uVar13 = FUN_1018_0dfe(0xf,*(undefined2 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x10));
      FUN_1450_35dc(local_c + -5,local_c + -5 >> 0xf,uVar13);
    }
    FUN_13b8_0000(param_1);
  }
  return uVar8;
}


