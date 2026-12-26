
/* ==== FUN_1420_0072 @ 1420:0072 ==== 
 * signature: undefined __stdcall16far FUN_1420_0072(void)
 * body: 1420:0072-1420:0163
 */

void __stdcall16far FUN_1420_0072(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int extraout_DX;
  int extraout_DX_00;
  undefined2 unaff_SS;
  undefined4 local_63c [396];
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_6 = 2;
  local_8 = param_1 + 0x7e;
  cVar4 = FUN_1020_0f0a(local_8,CONCAT22((int)((ulong)DAT_1610_29f8 >> 0x10),
                                         (int)DAT_1610_29f8 + 0x1444));
  if (cVar4 == '\0') {
    local_c = DAT_1610_29f8;
    puVar5 = (undefined4 *)((int)DAT_1610_29f8 + 0xc78);
    puVar6 = local_63c;
    for (iVar9 = 0x18c; iVar3 = local_8, iVar9 != 0; iVar9 = iVar9 + -1) {
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    puVar6 = (undefined4 *)((int)local_c + 0x648);
    puVar5 = (undefined4 *)((int)local_c + 0xc78);
    for (iVar9 = 0x18c; iVar9 != 0; iVar9 = iVar9 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    do {
      cVar4 = FUN_13a8_08f0(iVar3,DAT_1610_29f8);
      if (cVar4 != '\0') break;
      iVar9 = extraout_DX;
      uVar7 = FUN_1018_0644();
      local_6 = CONCAT22(iVar9,uVar7);
      FUN_1420_0000(uVar7 + 2,iVar9 + (uint)(0xfffd < uVar7));
      FUN_1020_0f34(0x10000);
      FUN_1420_0000(local_6);
      DAT_1610_27f2 = DAT_1610_27f2 + 2;
      FUN_1018_03f2(DAT_1610_27f2);
      iVar9 = extraout_DX_00;
      iVar8 = FUN_1018_0644();
    } while (((int)local_6 != iVar8) || (local_6._2_2_ != iVar9));
    puVar5 = (undefined4 *)((int)local_c + 0xc78);
    puVar6 = local_63c;
    for (iVar9 = 0x18c; iVar9 != 0; iVar9 = iVar9 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
  }
  return;
}


