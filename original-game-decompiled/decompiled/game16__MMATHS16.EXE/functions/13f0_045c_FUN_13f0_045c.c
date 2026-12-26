
/* ==== FUN_13f0_045c @ 13f0:045c ==== 
 * signature: undefined __stdcall16far FUN_13f0_045c(void)
 * body: 13f0:045c-13f0:0490;13f0:0492-13f0:0535
 */

/* WARNING: Removing unreachable block (ram,0x13f00484) */
/* WARNING: Removing unreachable block (ram,0x13f004bf) */

void __stdcall16far FUN_13f0_045c(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  long lVar5;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  lVar5 = FUN_10d0_0d96(*(undefined4 *)(param_1 + 5));
  if (lVar5 < 0x4bf) {
    DAT_1610_2d6a = 0;
  }
  else {
    DAT_1610_2d6a = FUN_1078_1d74(0x22,iVar1 + 0x10,iVar2,*(undefined4 *)(param_1 + 5));
  }
  lVar5 = FUN_10d0_0d96(*(undefined4 *)(param_1 + 5));
  if ((lVar5 < 0x4c1) &&
     (piVar3 = (int *)*DAT_1610_29f0,
     *(int *)(*(int *)(param_1[2] * 0x18 + *piVar3 + 8) * 0x166 + *DAT_1610_0cc8 + 0x10) != 1)) {
    uVar4 = FUN_1148_1962();
    *(undefined2 *)(iVar1 + 0x26) = uVar4;
  }
  FUN_13f0_0078(param_1,param_2);
  if (*(int *)(iVar1 + 0x26) < 1) {
    *(int *)(iVar1 + 0x26) = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18);
  }
  return;
}


