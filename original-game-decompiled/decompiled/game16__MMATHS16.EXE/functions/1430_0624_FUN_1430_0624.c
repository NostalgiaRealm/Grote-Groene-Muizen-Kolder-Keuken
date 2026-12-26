
/* ==== FUN_1430_0624 @ 1430:0624 ==== 
 * signature: undefined __stdcall16far FUN_1430_0624(void)
 * body: 1430:0624-1430:065e;1430:0660-1430:07ca
 */

/* WARNING: Removing unreachable block (ram,0x143006bc) */

void __stdcall16far FUN_1430_0624(undefined4 param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 local_12;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  if (*(char *)(iVar7 + 0x16fd) != '\0') {
    return;
  }
  if (*(long *)(iVar7 + 8) == 0) {
    *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 0xc);
    *(undefined4 *)(iVar7 + 0xc) = 0;
    FUN_1430_01ec(*(undefined4 *)(iVar7 + 8));
    goto LAB_1430_0793;
  }
  FUN_1430_01ec(*(undefined4 *)(iVar7 + 8));
  uVar9 = *(undefined4 *)(iVar7 + 0x10);
  uVar5 = (uint)uVar9;
  local_12 = CONCAT22((*(int *)(iVar7 + 0x16) - *(int *)(iVar7 + 0x12)) -
                      (uint)(*(uint *)(iVar7 + 0x14) < uVar5),*(uint *)(iVar7 + 0x14) - uVar5);
  lVar6 = **(long **)*(undefined4 *)(iVar7 + 0xc) + -0x14;
  if (lVar6 - local_12 < 1) {
LAB_1430_071f:
    FUN_1010_0446(0,*(undefined4 *)(iVar7 + 0xc));
    piVar1 = (int *)*(undefined4 *)(iVar7 + 0xc);
    FUN_1430_02d0(lVar6,*piVar1 + 0x14,((int *)piVar1)[1],local_12,0,uVar9,
                  *(undefined4 *)(iVar7 + 8));
  }
  else {
    FUN_1068_0574(*(undefined4 *)(iVar7 + 8));
    FUN_1078_0c6e();
    if (DAT_1610_143e == 0) {
      FUN_1078_0c6e();
      goto LAB_1430_071f;
    }
    *(undefined1 *)(iVar7 + 0x16fd) = 1;
    FUN_1078_0c6e();
  }
  FUN_1068_0546();
  uVar9 = FUN_1068_0574(*(undefined4 *)(iVar7 + 8));
  puVar2 = *(undefined2 **)*(undefined4 *)(iVar7 + 8);
  *puVar2 = (int)uVar9;
  ((undefined2 *)puVar2)[1] = (int)((ulong)uVar9 >> 0x10);
LAB_1430_0793:
  *(undefined1 *)(iVar7 + 0x16fc) = 0;
  *(undefined1 *)(iVar7 + 0x16fb) = 0;
  uVar4 = DAT_1610_29f8._2_2_;
  uVar3 = (int)DAT_1610_29f8;
  DAT_1610_29f8._0_2_ = iVar7;
  DAT_1610_29f8._2_2_ = uVar8;
  FUN_1430_07cc();
  DAT_1610_29f8._2_2_ = uVar4;
  DAT_1610_29f8._0_2_ = uVar3;
  return;
}


