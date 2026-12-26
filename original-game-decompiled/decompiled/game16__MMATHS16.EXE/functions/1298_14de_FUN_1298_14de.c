
/* ==== FUN_1298_14de @ 1298:14de ==== 
 * signature: undefined __stdcall16far FUN_1298_14de(void)
 * body: 1298:14de-1298:1640;1298:1642-1298:1718;1298:171a-1298:17a3
 */

void __stdcall16far FUN_1298_14de(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 in_DX;
  undefined2 extraout_DX;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  undefined4 *local_8;
  undefined2 local_4;
  
  uVar12 = 0x1610;
  *(undefined2 *)*param_1 = param_3;
  *(undefined4 *)((int)*param_1 + 0x2a) = param_2;
  *(undefined2 *)((int)*param_1 + 2) = 0;
  *(undefined2 *)((int)*param_1 + 4) = 0;
  *(undefined4 *)((int)*param_1 + 0xc) = 0;
  *(undefined4 *)((int)*param_1 + 0x10) = 0;
  *(undefined2 *)((int)*param_1 + 0x14) = 0xa800;
  if (1 < *(int *)&DAT_1610_2d2e) {
    pbVar1 = (byte *)((int)*param_1 + 0x14);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*(long *)((int)*param_1 + 0x16) != 0) {
    FUN_1080_09e4(*(undefined4 *)((int)*param_1 + 0x16));
    in_DX = extraout_DX;
  }
  uVar12 = FUN_1138_03ea(uVar12);
  uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar5 = (int)*param_1;
  *(undefined2 *)(iVar5 + 0x16) = uVar12;
  *(undefined2 *)(iVar5 + 0x18) = in_DX;
  local_4 = 0xb6;
  bVar9 = *(undefined4 **)*(undefined4 *)&DAT_1610_2ae0 == param_1;
  uVar11 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
  bVar10 = *(int *)((int)uVar11 + 0x20) == 4;
  if ((!bVar9) && (bVar10)) {
    local_4 = 0x8d;
  }
  local_8 = (undefined4 *)FUN_10b0_082a();
  FUN_1088_0bdc(&local_8,unaff_SS);
  if (((bVar9) && (local_8 != (undefined4 *)0x0)) && (FUN_1088_0bdc(&local_8,unaff_SS), bVar10)) {
    *(undefined2 *)0xc6 = 1;
  }
  if (local_8 == (undefined4 *)0x0) {
    uVar11 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
    FUN_12a0_1092(0x1000000,*(undefined4 *)((int)uVar11 + 0x2a));
    uVar11 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
    puVar3 = (undefined4 *)*(undefined4 *)((int)uVar11 + 0x2a);
    uVar12 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar6 = (undefined4 *)puVar3;
  }
  else {
    uVar11 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
    FUN_10b0_0b18(*(undefined4 *)((int)uVar11 + 0x2a));
    uVar11 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
    *(undefined4 *)((int)uVar11 + 0x2a) = local_8;
    uVar12 = (undefined2)((ulong)local_8 >> 0x10);
    puVar6 = (undefined4 *)local_8;
  }
  pbVar1 = (byte *)((int)*puVar6 + 5);
  *pbVar1 = *pbVar1 | 0x80;
  if ((*(undefined4 **)*(undefined4 *)&DAT_1610_295c == param_1) && (local_8 != (undefined4 *)0x0))
  {
    uVar12 = (undefined2)((ulong)*local_8 >> 0x10);
    iVar5 = (int)*local_8;
    FUN_11f0_0380(iVar5 + 8,uVar12,*(undefined2 *)(iVar5 + 6),0);
  }
  *(undefined2 *)((int)*param_1 + 10) = 3;
  uVar11 = FUN_1130_05c4(7);
  uVar12 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar5 = (int)*param_1;
  *(undefined2 *)(iVar5 + 6) = (int)uVar11;
  *(undefined2 *)(iVar5 + 8) = (int)((ulong)uVar11 >> 0x10);
  if (*(long *)((int)*param_1 + 6) != 0) {
    uVar12 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar5 = (int)*param_1;
    FUN_1188_01c6(*(undefined2 *)(iVar5 + 10),*(undefined4 *)(iVar5 + 6),
                  *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x16) + 0x2a));
  }
  uVar11 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
  if (*(int *)((int)uVar11 + 0x20) < 9) {
    if (*(int *)&DAT_1610_0766 == 0) {
      *(undefined2 *)((int)*param_1 + 4) = 1;
    }
  }
  else {
    *(undefined2 *)((int)*param_1 + 4) = 2;
  }
  *(undefined4 *)((int)*param_1 + 0x1a) = 0;
  uVar12 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar7 = (int)*param_1;
  piVar4 = (int *)*(undefined4 *)(iVar7 + 0x16);
  iVar5 = *piVar4;
  iVar2 = ((int *)piVar4)[1];
  *(undefined4 *)(iVar7 + 0x22) = *(undefined4 *)(iVar5 + 6);
  *(undefined4 *)(iVar7 + 0x26) = *(undefined4 *)(iVar5 + 10);
  *(undefined2 *)((int)*param_1 + 0x2e) = 0;
  *(undefined2 *)((int)*param_1 + 0x30) = 0;
  *(undefined4 *)((int)*param_1 + 0x32) = 0;
  *(undefined4 *)((int)*param_1 + 0x36) = 0;
  *(undefined4 *)((int)*param_1 + 0x3a) = 0;
  return;
}


