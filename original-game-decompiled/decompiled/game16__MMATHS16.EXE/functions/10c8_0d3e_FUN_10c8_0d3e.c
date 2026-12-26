
/* ==== FUN_10c8_0d3e @ 10c8:0d3e ==== 
 * signature: undefined __stdcall16far FUN_10c8_0d3e(void)
 * body: 10c8:0d3e-10c8:0dc2;10c8:0dc4-10c8:0eb8;10c8:0eba-10c8:0efe
 */

long * __stdcall16far FUN_10c8_0d3e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  int local_18;
  undefined2 *local_12;
  long *local_a;
  
  local_a = (long *)0x0;
  FUN_1078_0f88(param_2);
  local_18 = FUN_1078_1638();
  iVar7 = (int)param_2;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  if (local_18 == 0) {
    puVar10 = (undefined4 *)FUN_1078_0f16(param_1,param_2);
    uVar6 = (undefined2)((ulong)puVar10 >> 0x10);
    puVar5 = (undefined4 *)puVar10;
    local_a = (long *)puVar5[4];
    if (((local_a == (long *)0x0) || (*local_a == 0)) && (puVar5[2] != -1)) {
      if (*(long *)(iVar7 + 0xe) == 0) {
        local_18 = 0xca;
      }
      else {
        uVar1 = *puVar10;
        uVar2 = puVar5[2];
        lVar3 = puVar5[1];
        uVar9 = 0x1170;
        local_12 = (undefined2 *)FUN_1170_017a(uVar1);
        if (local_a == (long *)0x0) {
          puVar4 = (undefined2 *)local_12;
          local_a = (long *)(*(code *)*puVar4)();
        }
        else {
          uVar9 = 0x1120;
          local_a = (long *)FUN_1120_0d10(lVar3,local_a);
          if (local_a == (long *)0x0) {
            puVar5[4] = 0;
          }
        }
        if (local_a == (long *)0x0) {
          local_18 = DAT_1610_143e;
          if (DAT_1610_143e == 0) {
            local_18 = 0xd1;
          }
        }
        else {
          puVar4 = (undefined2 *)local_12 + 6;
          local_18 = (*(code *)*puVar4)(uVar9,uVar2,lVar3,uVar1,local_a,param_2);
          if (local_18 == 0) {
            if ((*(byte *)(puVar5 + 3) & 2) != 0) {
              FUN_11c8_00e0(local_a);
            }
            puVar5[4] = local_a;
            FUN_1078_1992(lVar3 + 8,param_2);
          }
        }
      }
    }
  }
  if (local_18 != 0) {
    if ((local_a != (long *)0x0) && (local_12 != (undefined2 *)0x0)) {
      (*(code *)((undefined2 *)local_12)[2])();
    }
    local_a._0_2_ = (long *)0x0;
  }
  *(int *)(iVar7 + 0x66) = local_18;
  FUN_1078_0fbe(iVar7,uVar8);
  return (long *)local_a;
}


