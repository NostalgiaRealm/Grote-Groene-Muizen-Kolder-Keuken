
/* ==== FUN_1230_13ca @ 1230:13ca ==== 
 * signature: undefined __stdcall16far FUN_1230_13ca(void)
 * body: 1230:13ca-1230:14c4;1230:14c6-1230:1522;1230:1524-1230:1586
 */

void __stdcall16far FUN_1230_13ca(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint extraout_DX;
  uint extraout_DX_00;
  int iVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  long lVar11;
  undefined2 uVar12;
  undefined4 local_18;
  undefined4 local_14;
  int local_e;
  undefined4 local_6;
  
  local_e = 0;
  local_18 = 0;
  local_14 = 0;
  iVar9 = (int)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2;
  uVar10 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x82) + 0x10);
  uVar12 = uVar10;
  GETWINDOWLONG(unaff_CS,0xfff0);
  iVar4 = GETPARENT((uint *)&UINT_1610_1740,uVar10,uVar12);
  local_6 = *DAT_1610_28fc;
  iVar6 = 0;
  if (local_6 != 0) {
    iVar1 = (int)local_6;
    do {
      iVar8 = iVar1;
      if ((iVar8 == iVar5) && (local_6._2_2_ == iVar9)) {
        local_6 = CONCAT22(local_6._2_2_,iVar8);
        goto LAB_1230_146f;
      }
      GETWINDOWLONG();
      if ((extraout_DX_00 & 0x8000) == 0) {
        iVar6 = GETPARENT();
        if (iVar6 == DAT_1610_2d14) {
          local_14 = CONCAT22(local_6._2_2_,iVar8);
        }
      }
      else {
        local_18 = CONCAT22(local_6._2_2_,iVar8);
      }
      local_e = local_6._2_2_;
      iVar1 = *(int *)(iVar8 + 0x90);
      uVar2 = *(uint *)(iVar8 + 0x92);
      local_6 = (ulong)uVar2 << 0x10;
      iVar6 = iVar8;
    } while (uVar2 != 0 || iVar1 != 0);
    local_6 = CONCAT22(uVar2,iVar1);
  }
LAB_1230_146f:
  if (local_6 != 0) {
    if ((extraout_DX & 0x4000) == 0) {
      lVar11 = FUN_1230_11e0(0,iVar5,iVar9);
    }
    else {
      lVar11 = CONCAT22(local_e,iVar6);
      if (local_e != 0 || iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(iVar5 + 0x90);
        if ((iVar4 == DAT_1610_2d16) && (local_14 != 0)) {
          uVar10 = (undefined2)((ulong)local_14 >> 0x10);
          iVar6 = (int)local_14;
          *(undefined4 *)(iVar5 + 0x90) = *(undefined4 *)(iVar6 + 0x90);
LAB_1230_1510:
          *(int *)(iVar6 + 0x90) = iVar5;
          *(int *)(iVar6 + 0x92) = iVar9;
          return;
        }
        lVar11 = CONCAT22(local_e,iVar6);
        if (local_18 != 0) {
          uVar10 = (undefined2)((ulong)local_18 >> 0x10);
          iVar6 = (int)local_18;
          *(undefined4 *)(iVar5 + 0x90) = *(undefined4 *)(iVar6 + 0x90);
          goto LAB_1230_1510;
        }
      }
    }
    local_e = (int)((ulong)lVar11 >> 0x10);
    if (lVar11 != 0) {
      *(undefined4 *)((int)lVar11 + 0x90) = *(undefined4 *)(iVar5 + 0x90);
    }
    iVar6 = *(int *)((int)(long *)DAT_1610_28fc + 2);
    if ((iVar5 != (int)*DAT_1610_28fc) || (iVar9 != iVar6)) {
      *(int *)(iVar5 + 0x90) = (int)*DAT_1610_28fc;
      *(int *)(iVar5 + 0x92) = iVar6;
      uVar3 = (ulong)DAT_1610_28fc >> 0x10;
      plVar7 = (long *)DAT_1610_28fc;
      *(int *)DAT_1610_28fc = iVar5;
      *(int *)((int)plVar7 + 2) = iVar9;
    }
  }
  return;
}


