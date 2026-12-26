
/* ==== FUN_1288_0468 @ 1288:0468 ==== 
 * signature: undefined __stdcall16far FUN_1288_0468(void)
 * body: 1288:0468-1288:053f;1288:0550-1288:0570;1288:0572-1288:05d6;1288:05d8-1288:061c;1288:061e-1288:06a6;1288:06a8-1288:083e
 */

void __stdcall16far FUN_1288_0468(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined4 local_2c;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_18;
  int local_16;
  int local_14;
  int iStack_12;
  undefined4 local_e;
  int local_8;
  
  local_2c = (int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x1a));
  if (*(int *)((int)param_1 + 0x12) == 0) {
    FUN_11e0_093a((int)param_1,param_1._2_2_);
    return;
  }
  uVar15 = *(undefined2 *)((int)param_1 + 2);
  puVar10 = (uint *)&UINT_1610_1740;
  uVar3 = INQUIREVISRGN();
  local_1c = 0;
  do {
    *(int *)((int)param_1 + 0x22) = *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
    if (*(int *)((int)param_1 + 0x26) < *(int *)((int)param_1 + 0x22)) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    *(int *)((int)param_1 + 0x30) = *(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x34);
    *(int *)((int)param_1 + 0x32) = *(int *)((int)param_1 + 0x32) + *(int *)((int)param_1 + 0x36);
    iVar4 = *(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x38);
    iVar8 = *(int *)((int)param_1 + 0x32) - *(int *)((int)param_1 + 0x3a);
    local_28 = *local_2c;
    local_18 = *(int *)((int)param_1 + 0x1c);
    local_e = CONCAT22(local_28,local_18);
    iVar1 = *(int *)((int)param_1 + 0x2c);
    local_22 = *(int *)((int)param_1 + 0x2e);
    puVar11 = (uint *)0x1288;
    iVar9 = iVar1;
    local_26 = local_22;
    local_24 = local_18;
    local_20 = iVar1;
    local_1e = iVar1;
    local_16 = local_28;
    local_8 = local_22;
    local_14 = local_18;
    iStack_12 = local_28;
    switch(*(undefined1 *)((int)param_1 + 10)) {
    case 0xf:
      local_8 = *(int *)((int)param_1 + 0x32);
      local_24 = -(local_8 - *(int *)((int)param_1 + 0x20));
      iVar1 = iVar8;
      goto LAB_1288_0569;
    case 0x10:
      iVar9 = *(int *)((int)param_1 + 0x30);
      iStack_12 = local_28 + iVar9;
      local_20 = *(int *)((int)param_1 + 0x38);
      local_e = CONCAT22(local_28 + local_20,local_18 + iVar8);
      iVar5 = *(int *)((int)param_1 + 0x32);
      local_16 = local_28 + local_20;
      local_24 = -(iVar5 - *(int *)((int)param_1 + 0x20));
      local_28 = local_28 + local_20;
      goto LAB_1288_05b0;
    case 0x11:
      iVar8 = *(int *)((int)param_1 + 0x30);
      iStack_12 = local_28 + iVar8;
      iVar9 = *(int *)((int)param_1 + 0x38);
      local_16 = local_28 + iVar9;
      goto LAB_1288_05cf;
    case 0x12:
      iStack_12 = local_28 + *(int *)((int)param_1 + 0x30);
      iVar5 = *(int *)((int)param_1 + 0x32);
      local_14 = local_18 + iVar5;
      iVar9 = iVar1 - *(int *)((int)param_1 + 0x30);
      local_8 = local_22 - iVar5;
      iVar2 = *(int *)((int)param_1 + 0x38);
      local_e = CONCAT22(local_28 + iVar2,local_18 + *(int *)((int)param_1 + 0x3a));
      local_16 = local_28 + iVar2;
      local_24 = local_18 + *(int *)((int)param_1 + 0x3a);
      local_20 = iVar1 - iVar2;
      local_28 = local_28 + iVar2;
      local_18 = local_18 + iVar5;
      local_22 = local_22 - iVar5;
      puVar10 = puVar11;
      local_26 = iVar8;
      local_1e = iVar4;
      break;
    case 0x13:
      local_8 = *(int *)((int)param_1 + 0x32);
      local_24 = local_18 + *(int *)((int)param_1 + 0x3a);
      local_14 = local_18 + local_8;
      iVar1 = *(int *)((int)param_1 + 0x3a);
LAB_1288_0569:
      local_8 = local_22 - local_8;
      local_e = CONCAT22(local_28,local_18 + iVar1);
      local_22 = 0;
      puVar10 = puVar11;
      local_26 = iVar8;
      break;
    case 0x14:
      iVar5 = *(int *)((int)param_1 + 0x32);
      iVar9 = *(int *)((int)param_1 + 0x30);
      local_e = CONCAT22(local_28 + iVar4,local_18 + *(int *)((int)param_1 + 0x3a));
      local_24 = local_18 + *(int *)((int)param_1 + 0x3a);
      local_20 = *(int *)((int)param_1 + 0x38);
      local_28 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      local_14 = local_18 + iVar5;
LAB_1288_05b0:
      local_8 = local_22 - iVar5;
      local_20 = iVar1 - local_20;
      local_22 = local_22 - iVar5;
      iVar9 = iVar1 - iVar9;
      puVar10 = puVar11;
      local_26 = iVar8;
      local_1e = iVar4;
      local_18 = local_14;
      break;
    case 0x15:
      iVar8 = *(int *)((int)param_1 + 0x30);
      local_16 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      iVar9 = iVar4;
LAB_1288_05cf:
      local_e = CONCAT22(local_28 + iVar9,local_18);
      local_1e = 0;
      iVar9 = iVar1 - iVar8;
      puVar10 = (uint *)0x1288;
      local_20 = iVar4;
      break;
    case 0x16:
      iVar5 = *(int *)((int)param_1 + 0x32);
      local_8 = local_22 - iVar5;
      local_e = CONCAT22(local_28 + iVar4,local_18 + iVar8);
      iVar9 = iVar1 - *(int *)((int)param_1 + 0x30);
      puVar10 = (uint *)0x1288;
      local_26 = local_22 - iVar5;
      local_22 = iVar8;
      local_20 = iVar4;
      local_1e = iVar1 - *(int *)((int)param_1 + 0x38);
      local_18 = -(iVar5 - *(int *)((int)param_1 + 0x20));
      local_16 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
    }
    if ((0 < iVar9) && (0 < local_8)) {
      uVar12 = 0;
      uVar6 = CREATERECTRGN(puVar10,0,0,0);
      uVar13 = 0;
      uVar7 = CREATERECTRGN((uint *)&UINT_1610_1740,0,0,0);
      SAVEVISRGN((uint *)&UINT_1610_1740,*(undefined2 *)((int)param_1 + 2),uVar13,uVar12,uVar15);
      uVar14 = uVar7;
      COMBINERGN((uint *)&UINT_1610_1740,5,uVar3,uVar3);
      uVar12 = uVar7;
      OFFSETRGN((uint *)&UINT_1610_1740,local_14 - (int)local_e,iStack_12 - local_e._2_2_);
      uVar13 = uVar6;
      COMBINERGN((uint *)&UINT_1610_1740,1,uVar7,uVar3);
      DELETEOBJECT((uint *)&UINT_1610_1740,uVar7,uVar13,uVar12,uVar14);
      uVar13 = *(undefined2 *)((int)param_1 + 2);
      SELECTVISRGN((uint *)&UINT_1610_1740,uVar6);
      uVar12 = *(undefined2 *)((int)param_1 + 2);
      BITBLT((uint *)&UINT_1610_1740,0xcc0020,local_e,*(undefined2 *)((int)param_1 + 2),local_8,
             iVar9,local_14,iStack_12);
      RESTOREVISRGN((uint *)&UINT_1610_1740,*(undefined2 *)((int)param_1 + 2),uVar12,uVar13);
      puVar10 = (uint *)&UINT_1610_1740;
      DELETEOBJECT((uint *)&UINT_1610_1740,uVar6);
    }
    if ((0 < local_20) && (0 < local_26)) {
      puVar10 = (uint *)0x1170;
      FUN_1170_023c(0x20,0xcc,local_24,local_16,local_26,local_20,local_24,local_16,(int)param_1,
                    param_1._2_2_);
    }
    if ((0 < local_1e) && (0 < local_22)) {
      puVar10 = (uint *)0x1170;
      FUN_1170_023c(0x20,0xcc,local_18,local_28,local_22,local_1e,local_18,local_28,(int)param_1,
                    param_1._2_2_);
    }
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)((int)param_1 + 0x32);
    local_1c = local_1c + 1;
    if (*(int *)((int)param_1 + 0x2a) <= local_1c) {
      return;
    }
  } while( true );
}


