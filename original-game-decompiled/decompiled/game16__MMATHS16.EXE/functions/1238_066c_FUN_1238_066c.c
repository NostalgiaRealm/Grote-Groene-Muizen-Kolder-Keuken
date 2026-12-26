
/* ==== FUN_1238_066c @ 1238:066c ==== 
 * signature: undefined __stdcall16far FUN_1238_066c(void)
 * body: 1238:066c-1238:06aa;1238:06ac-1238:0796
 */

/* WARNING: Removing unreachable block (ram,0x12380750) */

void __stdcall16far FUN_1238_066c(int param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int in_DX;
  uint extraout_DX;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined4 local_63c [396];
  undefined4 local_c;
  char local_7;
  uint local_6;
  uint local_4;
  
  if (-1 < param_2) {
    uVar3 = FUN_1010_0410();
    local_6 = uVar3 + (uint)param_2;
    local_4 = in_DX + param_2._2_2_ + (uint)CARRY2(uVar3,(uint)param_2);
    if (((*(char *)0x9146 == '\0') || (param_2 != 0)) || (DAT_1610_2e14 != '\0')) {
      local_7 = '\0';
    }
    else {
      local_7 = '\x01';
    }
    FUN_1180_0220();
    if (local_7 != '\0') {
      FUN_12c8_0d1c();
    }
    local_c = DAT_1610_29f8;
    puVar4 = (undefined4 *)((int)DAT_1610_29f8 + 0xc78);
    puVar5 = local_63c;
    for (iVar7 = 0x18c; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    puVar5 = (undefined4 *)((int)local_c + 0x648);
    puVar4 = (undefined4 *)((int)local_c + 0xc78);
    for (iVar7 = 0x18c; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    if ((param_1 == -0x79) || (uVar3 = local_c._2_2_, param_1 == -0x7a)) {
      FUN_1108_0038();
      uVar3 = extraout_DX;
    }
    do {
      if (0 < param_2) {
        uVar6 = FUN_1010_0410();
        if ((local_4 < uVar3) || ((local_4 <= uVar3 && (local_6 <= uVar6)))) break;
      }
      if (param_1 != 0) break;
      FUN_1020_0f34(0x10000);
      uVar8 = FUN_1180_005e();
      uVar3 = (uint)((ulong)uVar8 >> 0x10);
    } while ((int)uVar8 == 0);
    puVar4 = (undefined4 *)((int)local_c + 0xc78);
    puVar5 = local_63c;
    for (iVar7 = 0x18c; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    if ((param_2 == 0) && (FUN_10d0_0da8(), local_7 != '\0')) {
      FUN_1288_0a88();
    }
  }
  return;
}


