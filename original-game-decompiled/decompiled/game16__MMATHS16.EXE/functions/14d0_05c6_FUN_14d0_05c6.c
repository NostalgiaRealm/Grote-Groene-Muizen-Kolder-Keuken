
/* ==== FUN_14d0_05c6 @ 14d0:05c6 ==== 
 * signature: undefined __stdcall16far FUN_14d0_05c6(void)
 * body: 14d0:05c6-14d0:0622;14d0:0624-14d0:06da;14d0:06dc-14d0:0708;14d0:070a-14d0:0723
 */

uint * __stdcall16far FUN_14d0_05c6(uint *param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined2 extraout_DX;
  undefined2 unaff_SS;
  int *piVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint uStack_10;
  uint uStack_c;
  undefined1 local_6 [2];
  int local_4;
  
  uVar9 = (undefined2)param_2;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1548_0766(uVar9,uVar10,(int)DAT_1610_29fc,(int)((ulong)DAT_1610_29fc >> 0x10));
  uVar11 = extraout_DX;
  uVar3 = FUN_1548_0766(uVar9,uVar10,(int)DAT_1610_29fc,(int)((ulong)DAT_1610_29fc >> 0x10));
  puVar4 = (undefined4 *)FUN_1010_0000(local_6,uVar3,uVar11);
  uVar2 = *puVar4;
  if (*(int *)((int)puVar4 + 2) == 0) {
    puVar5 = (uint *)FUN_1010_0024(local_6,0);
    uVar7 = *puVar5;
    uStack_c = puVar5[1];
LAB_14d0_06fe:
    *param_1 = uVar7;
    param_1[1] = uStack_c;
    return param_1;
  }
  uVar6 = (uint)uVar2;
  piVar8 = (int *)FUN_1010_02c0(uVar6,*(int *)((int)puVar4 + 2));
  uStack_10 = (uint)((ulong)uVar2 >> 0x10);
  if (piVar8 != (int *)0x0) {
    local_4 = ((int *)piVar8)[1];
    if ((local_4 != 0 || (undefined4 *)*piVar8 != (undefined4 *)0x0) &&
       (uVar2 = *(undefined4 *)*piVar8, *(long *)((int)uVar2 + 4) == param_2)) goto LAB_14d0_0713;
  }
  puVar4 = (undefined4 *)FUN_14a0_06c2(local_6);
  uVar2 = *puVar4;
  iVar1 = *(int *)((int)puVar4 + 2);
  while (iVar1 != 0) {
    uVar7 = (uint)uVar2;
    piVar8 = (int *)FUN_1010_0122(uVar7,iVar1);
    if (piVar8 == (int *)0x0) break;
    local_4 = ((int *)piVar8)[1];
    uStack_c = (uint)((ulong)uVar2 >> 0x10);
    if ((local_4 != 0 || (undefined4 *)*piVar8 != (undefined4 *)0x0) &&
       (uVar2 = *(undefined4 *)*piVar8, *(long *)((int)uVar2 + 4) == param_2)) {
      FUN_1548_077c(uStack_c,uVar7 | (int)uStack_c >> 0xf,uVar9,uVar10,(int)DAT_1610_29fc,
                    (int)((ulong)DAT_1610_29fc >> 0x10));
      goto LAB_14d0_06fe;
    }
    puVar4 = (undefined4 *)FUN_14a0_0734(local_6,uVar7,uStack_c);
    uVar2 = *puVar4;
    iVar1 = *(int *)((int)puVar4 + 2);
  }
LAB_14d0_0713:
  *param_1 = uVar6;
  param_1[1] = uStack_10;
  return param_1;
}


