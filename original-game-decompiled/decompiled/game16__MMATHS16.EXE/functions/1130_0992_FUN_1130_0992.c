
/* ==== FUN_1130_0992 @ 1130:0992 ==== 
 * signature: undefined __cdecl16far FUN_1130_0992(void)
 * body: 1130:0992-1130:0a62;1130:0a64-1130:0b2a;1130:0b2c-1130:0b7b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1130_0992(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  undefined2 uVar8;
  int in_DX;
  uint uVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  undefined2 unaff_SS;
  ulong uStackY_84;
  undefined4 local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  long local_5c;
  long local_58;
  long local_54;
  long local_50;
  long local_48;
  uint local_44;
  undefined4 local_42 [3];
  long local_36;
  long local_32;
  long local_2e;
  long local_2a;
  long local_22;
  undefined4 *local_12;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  DAT_1610_04f2 = FUN_1318_021e();
  uVar3 = GETFREESPACE(0x1318,0);
  local_6 = CONCAT22(in_DX,uVar3);
  if ((DAT_1610_2940 & 0x20) == 0) {
    iVar7 = in_DX + DAT_1610_04d8._2_2_ + (uint)CARRY2(uVar3,(uint)DAT_1610_04d8);
    _DAT_1610_04ea = CONCAT22(iVar7,uVar3 + (uint)DAT_1610_04d8);
    _DAT_1610_04e6 = CONCAT22(iVar7,uVar3 + (uint)DAT_1610_04d8);
    uVar9 = in_DX * 3 + (uint)CARRY2(uVar3,uVar3) + (uint)CARRY2(uVar3 * 2,uVar3);
    uVar3 = (uint)(CONCAT12((uVar9 >> 1 & 1) != 0,(int)(CONCAT12((uVar9 & 1) != 0,uVar3 * 3) >> 1))
                  >> 1);
    uVar5 = uVar3 + (uint)DAT_1610_04d8;
    uVar6 = (ulong)uVar5;
    iVar7 = (uVar9 >> 2) + DAT_1610_04d8._2_2_ + (uint)CARRY2(uVar3,(uint)DAT_1610_04d8);
    _DAT_1610_04cc = CONCAT22(iVar7,uVar5);
  }
  else {
    if ((DAT_1610_001e == 0) ||
       (pcVar4 = (code *)GETPROCADDRESS(), in_DX == 0 && pcVar4 == (code *)0x0)) {
LAB_1130_0a64:
      uVar10 = 0;
      uVar8 = 0;
      pcVar2 = (code *)swi(0x31);
      (*pcVar2)();
      local_a = CONCAT22(uVar10,uVar8);
      puVar11 = local_42;
      for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar1 = puVar11;
        puVar11 = puVar11 + 1;
        *puVar1 = 0;
      }
      local_12 = local_42;
      pcVar2 = (code *)swi(0x31);
      (*pcVar2)();
      _DAT_1610_04ea = local_2a * local_a;
      _DAT_1610_04d4 = local_32 * local_a;
      DAT_1610_04ee = local_2e * local_a;
      local_70 = local_22 * local_a;
      local_36 = local_36 * local_a;
      uVar8 = (undefined2)((ulong)local_36 >> 0x10);
    }
    else {
      puVar11 = (undefined4 *)&local_6c;
      for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar1 = puVar11;
        puVar11 = puVar11 + 1;
        *puVar1 = 0;
      }
      *(undefined2 *)puVar11 = 0;
      local_6c = 0x2a;
      local_6a = 0;
      iVar7 = (*pcVar4)();
      if (iVar7 == 0) goto LAB_1130_0a64;
      uStackY_84 = (ulong)local_44;
      _DAT_1610_04ea = uStackY_84 * local_50;
      uStackY_84 = (ulong)local_44;
      _DAT_1610_04d4 = uStackY_84 * local_58;
      uStackY_84 = (ulong)local_44;
      DAT_1610_04ee = uStackY_84 * local_54;
      uStackY_84 = (ulong)local_44;
      local_70 = uStackY_84 * local_48;
      uStackY_84 = (ulong)local_44;
      local_36 = uStackY_84 * local_5c;
      uVar8 = (undefined2)((ulong)local_36 >> 0x10);
    }
    uVar6 = CONCAT22(uVar8,(int)local_36);
    _DAT_1610_04e6 = local_70 + _DAT_1610_04ea;
    if (uVar6 < local_70 + _DAT_1610_04ea) {
      _DAT_1610_04e6 = uVar6;
    }
    uVar6 = local_6 + DAT_1610_04d8;
    if (local_70._2_2_ == 0 && (int)local_70 == 0) {
      _DAT_1610_04d4 = _DAT_1610_04ea;
    }
    DAT_1610_04ce = (int)(uVar6 >> 0x10);
    iVar7 = DAT_1610_04ce;
    _DAT_1610_04cc = uVar6;
    if (_DAT_1610_04d4 <= uVar6) goto LAB_1130_0b72;
  }
  _DAT_1610_04d4 = CONCAT22(iVar7,(int)uVar6);
LAB_1130_0b72:
  return (undefined2)local_6;
}


