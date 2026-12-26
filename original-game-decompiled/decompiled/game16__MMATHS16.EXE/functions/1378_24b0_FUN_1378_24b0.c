
/* ==== FUN_1378_24b0 @ 1378:24b0 ==== 
 * signature: undefined __stdcall16far FUN_1378_24b0(void)
 * body: 1378:24b0-1378:253a;1378:253c-1378:2584;1378:2586-1378:25d4;1378:25d6-1378:25fa;1378:25fc-1378:2790;1378:2792-1378:27ca
 */

void __stdcall16far FUN_1378_24b0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint extraout_DX;
  uint uVar10;
  uint uVar11;
  undefined2 uVar12;
  int local_10;
  int local_e;
  undefined2 local_6;
  
  uVar10 = *(uint *)((int)(undefined4 *)param_4 + 2);
  local_e = param_2;
  if (param_3 < param_2) {
    local_e = param_3;
  }
  if (param_2 < param_3) {
    param_2 = param_3;
  }
  iVar6 = (int)*param_4;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    uVar12 = (undefined2)((ulong)*param_4 >> 0x10);
    local_10 = param_2;
    if (param_1 != 0) {
      iVar9 = *(int *)(iVar6 + 0x3c);
      FUN_1128_0000(*(undefined4 *)(iVar6 + 0x3e));
      uVar3 = *(undefined4 *)*(undefined4 *)(iVar6 + 0x3e);
      if (DAT_1610_13f8 == 0) {
        local_6 = 0;
      }
      else {
        local_6 = FUN_11e0_0c86();
      }
      cVar4 = FUN_1378_1c44(local_6,local_e,uVar3);
      if (DAT_1610_13f8 == 0) {
        iVar7 = local_e + -1;
        if (iVar7 < 0) {
          iVar7 = 0;
        }
      }
      else {
        iVar7 = FUN_10a8_0484();
      }
      if (DAT_1610_13f8 == 0) {
        local_6 = 0;
      }
      else {
        local_6 = FUN_11e0_0c86();
      }
      while ((0 < iVar7 && (cVar5 = FUN_1378_1c44(local_6,iVar7,uVar3), cVar5 == cVar4))) {
        if (DAT_1610_13f8 == 0) {
          iVar7 = iVar7 + -1;
          if (iVar7 < 0) {
            iVar7 = 0;
          }
        }
        else {
          iVar7 = FUN_10a8_0484();
        }
        if (DAT_1610_13f8 == 0) {
          local_6 = 0;
        }
        else {
          local_6 = FUN_11e0_0c86();
        }
      }
      local_e = iVar7;
      if (0 < iVar7) {
        if (DAT_1610_13f8 == 0) {
          local_e = *(int *)((int)*param_4 + 0x3c);
          if (iVar7 + 1 < local_e) {
            local_e = iVar7 + 1;
          }
        }
        else {
          local_e = FUN_10a8_0514();
        }
      }
      if (param_2 < iVar9) {
        if (DAT_1610_13f8 == 0) {
          local_6 = 0;
        }
        else {
          local_6 = FUN_11e0_0c86();
        }
        cVar4 = FUN_1378_1c44(local_6,param_2,uVar3);
        while ((local_10 < iVar9 && (cVar5 = FUN_1378_1c44(local_6,local_10,uVar3), cVar5 == cVar4))
              ) {
          if (DAT_1610_13f8 == 0) {
            iVar1 = *(int *)((int)*param_4 + 0x3c);
            iVar7 = local_10 + 1;
            local_10 = iVar1;
            if (iVar7 < iVar1) {
              local_10 = iVar7;
            }
          }
          else {
            local_10 = FUN_10a8_0514();
          }
          if (DAT_1610_13f8 != 0) {
            FUN_11e0_0c86();
          }
        }
      }
      FUN_1128_0050();
      uVar10 = extraout_DX;
    }
    if ((*(int *)(iVar6 + 0x20) == *(int *)(iVar6 + 0x22)) || (local_10 == local_e)) {
      FUN_10a8_0cea(0x88a,0x1350,0,param_4);
      *(int *)(iVar6 + 0x20) = local_e;
      *(int *)(iVar6 + 0x22) = local_10;
      FUN_10a8_0cea(0x88a,0x1350,1,param_4);
    }
    else {
      uVar8 = FUN_1060_0590();
      uVar11 = uVar10 | uVar8;
      if (uVar11 != 0) {
        iVar9 = FUN_1060_0590();
        if (uVar11 != 0 || iVar9 != 0) {
          uVar2 = *(undefined2 *)(iVar6 + 0x38);
          *(undefined2 *)(iVar6 + 0x38) = 1;
          FUN_1350_0ca2();
          FUN_10a8_0cea(0x590,0x1158,0,param_4);
          FUN_1350_0a06(CONCAT22(uVar11,iVar9));
          *(undefined2 *)(iVar6 + 0x38) = 1;
          *(int *)(iVar6 + 0x20) = local_e;
          *(int *)(iVar6 + 0x22) = local_10;
          FUN_1350_0ca2();
          FUN_10a8_0cea(0x590,0x1158,0,param_4);
          FUN_1350_0a06(uVar8,uVar10);
          *(undefined2 *)(iVar6 + 0x38) = uVar2;
          FUN_1350_0cc4(uVar8,uVar10,CONCAT22(uVar11,iVar9),uVar8,uVar10);
          FUN_1350_1278(uVar8,uVar10);
          FUN_1060_0d6e(CONCAT22(uVar11,iVar9));
        }
        FUN_1060_0d6e(uVar8,uVar10);
        return;
      }
    }
  }
  return;
}


