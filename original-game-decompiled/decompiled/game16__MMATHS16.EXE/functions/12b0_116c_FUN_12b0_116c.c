
/* ==== FUN_12b0_116c @ 12b0:116c ==== 
 * signature: undefined __stdcall16far FUN_12b0_116c(void)
 * body: 12b0:116c-12b0:1236;12b0:1238-12b0:1312
 */

int __stdcall16far FUN_12b0_116c(int param_1,int param_2,ulong param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 local_14;
  int local_c;
  long local_a;
  
  local_c = 0;
  local_a = 0;
  lVar8 = GLOBALLOCK();
  uVar4 = (undefined2)((ulong)lVar8 >> 0x10);
  iVar1 = (int)lVar8;
  puVar6 = (uint *)&UINT_1610_1740;
  if (lVar8 != 0) {
    if (*(int *)(iVar1 + 10) != 0) {
      DELETEDC();
      *(undefined2 *)(iVar1 + 10) = 0;
    }
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfbbf;
    *(ulong *)(iVar1 + 0xc) = *(ulong *)(iVar1 + 0xc) | param_3 | 0x100;
    FUN_12b0_0f9e(lVar8,param_4);
    uVar5 = extraout_DX;
    uVar2 = FUN_12c8_003e();
    local_14 = CONCAT22(uVar5,uVar2);
    FUN_1260_04ac(1,uVar2,uVar5);
    FUN_12b0_050c(lVar8,param_4,0x10000);
    uVar5 = 0;
    local_c = FUN_12b0_0f2c();
    FUN_12b0_050c(lVar8,param_4,local_c,uVar5);
    puVar6 = (uint *)0x1260;
    FUN_1260_04ac(0x10001,local_14);
    if (param_1 == 0) {
      if (local_c != 0) {
        FUN_12b0_0784((param_3._1_1_ & 4) << 8,lVar8,param_4);
      }
    }
    else {
      puVar6 = (uint *)0x1338;
      FUN_1338_02ae(lVar8,param_4);
    }
    puVar7 = puVar6;
    if ((param_2 == 0) && (*(int *)(iVar1 + 10) != 0)) {
      puVar7 = (uint *)&UINT_1610_1740;
      DELETEDC(puVar6,*(undefined2 *)(iVar1 + 10));
      *(undefined2 *)(iVar1 + 10) = 0;
    }
    puVar6 = puVar7;
    if (DAT_1610_0210 != 0) {
      puVar6 = (uint *)&UINT_1610_1740;
      DELETEDC(puVar7,DAT_1610_0210);
      DAT_1610_0210 = 0;
    }
    puVar7 = puVar6;
    if (*(int *)(iVar1 + 6) != 0) {
      puVar7 = (uint *)&UINT_1610_1740;
      local_a = GLOBALLOCK(puVar6,*(undefined2 *)(iVar1 + 6));
    }
    if (*(int *)(iVar1 + 8) != 0) {
      uVar5 = *(undefined2 *)(iVar1 + 8);
      piVar9 = (int *)GLOBALLOCK(puVar7,uVar5);
      uVar2 = (undefined2)((ulong)piVar9 >> 0x10);
      piVar3 = (int *)piVar9;
      uVar10 = CONCAT22(uVar5,uVar2);
      DAT_1610_0210 =
           CREATEIC((uint *)&UINT_1610_1740,local_a,(int)piVar3 + piVar3[2],uVar2,
                    (int)piVar3 + piVar3[1],uVar2,(int)piVar3 + *piVar9);
      puVar7 = (uint *)&UINT_1610_1740;
      GLOBALUNLOCK((uint *)&UINT_1610_1740,*(undefined2 *)(iVar1 + 8),uVar10);
    }
    puVar6 = puVar7;
    if (local_a != 0) {
      puVar6 = (uint *)&UINT_1610_1740;
      GLOBALUNLOCK(puVar7,*(undefined2 *)(iVar1 + 6));
    }
  }
  if (lVar8 != 0) {
    GLOBALUNLOCK(puVar6,DAT_1610_2692);
  }
  return local_c;
}


