
/* ==== FUN_11b0_0794 @ 11b0:0794 ==== 
 * signature: undefined __stdcall16far FUN_11b0_0794(void)
 * body: 11b0:0794-11b0:07ac;11b0:07ae-11b0:09d2
 */

undefined2 __stdcall16far FUN_11b0_0794(int param_1,int param_2,ulong param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  char cVar4;
  undefined1 extraout_AH;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  undefined1 local_f;
  int local_a;
  int local_8;
  
  local_f = 0;
  uVar3 = param_3 & 0x200000;
  FUN_11a8_0ecc();
  FUN_11b8_083e();
  uVar10 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
  puVar9 = (undefined4 *)
           ((int)*(undefined4 *)DAT_1610_0cc8 +
            *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + -0x138);
  puVar7 = (undefined4 *)param_4;
  for (iVar6 = 0x45; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar1 = *puVar11;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)puVar7;
  puVar11 = (undefined4 *)FUN_1068_082c();
  if (puVar11 != (undefined4 *)0x0) {
    local_8 = 1;
    uVar10 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (0 < *(int *)(iVar6 + 8)) {
      local_a = 0;
      iVar8 = 0x18;
      do {
        iVar6 = iVar6 + iVar8;
        if ((*(char *)(iVar6 + 0x10) != '\0') && (*(int *)(iVar6 + 8) != 0)) {
          FUN_1198_0c24();
          *(undefined2 *)((int)*puVar11 + local_a) = *(undefined2 *)(iVar6 + 8);
          local_a = local_a + 2;
        }
        iVar8 = iVar8 + 0x18;
        local_8 = local_8 + 1;
        uVar10 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
        iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
      } while (local_8 <= *(int *)(iVar6 + 8));
    }
  }
  FUN_1198_0124();
  uVar10 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
  puVar9 = (undefined4 *)
           ((int)*(undefined4 *)DAT_1610_0cc8 +
            *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + -0x138);
  puVar7 = (undefined4 *)param_4;
  for (iVar6 = 0x45; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)puVar7;
  cVar4 = FUN_1148_1958();
  if (cVar4 == '\0') {
    iVar8 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166;
    uVar10 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
    iVar6 = (int)*(undefined4 *)DAT_1610_0cc8;
    *(int *)(iVar6 + iVar8 + -0x146) = param_1;
    *(int *)(iVar6 + iVar8 + -0x144) = param_2;
    param_3 = param_3 & 0xffffffdf;
    cVar4 = FUN_11b8_1440(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 +
                          *DAT_1610_0cc8 + -0x146,((int *)DAT_1610_0cc8)[1],param_3,param_4);
    if (cVar4 != '\0') {
      *(undefined1 *)((undefined4 *)DAT_1610_29f0 + 0x11) = 0;
      if (param_2 == 0 && param_1 == 0) {
        FUN_11c0_0c5c(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8 +
                      -0x138,((int *)DAT_1610_0cc8)[1],
                      (undefined4 *)
                      CONCAT22((int)((ulong)DAT_1610_29f0 >> 0x10),
                               (undefined4 *)DAT_1610_29f0 + 0x10));
      }
      if (DAT_1610_2d90 < 0) {
        DAT_1610_2d90 = FUN_1420_04a2();
      }
      if ((DAT_1610_2e17 != '\0') && (uVar3 == 0)) {
        FUN_1600_2808();
      }
      FUN_1198_0346();
      if (*(char *)0x913c != '\0') {
        FUN_1178_13ac();
      }
      *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x42) = 1;
      local_f = 1;
    }
  }
  uVar5 = 0;
  if (puVar11 != (undefined4 *)0x0) {
    FUN_1198_0392();
    FUN_1058_0a5e(puVar11);
    uVar5 = extraout_AH;
  }
  return CONCAT11(uVar5,local_f);
}


