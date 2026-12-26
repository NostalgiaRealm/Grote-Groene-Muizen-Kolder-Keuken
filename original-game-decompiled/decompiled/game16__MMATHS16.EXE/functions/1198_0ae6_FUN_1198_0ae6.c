
/* ==== FUN_1198_0ae6 @ 1198:0ae6 ==== 
 * signature: undefined __stdcall16far FUN_1198_0ae6(void)
 * body: 1198:0ae6-1198:0b7a;1198:0b7c-1198:0baf
 */

undefined2 __stdcall16far FUN_1198_0ae6(uint *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  long lVar9;
  undefined2 local_e;
  uint local_c;
  
  local_e = 0;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined4 *)param_2;
  puVar5[0x50] = 1;
  local_c = 1;
  uVar8 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
  iVar6 = (int)*(undefined4 *)DAT_1610_0cc8;
  if (0 < *(long *)(iVar6 + 8)) {
    iVar3 = ((int *)DAT_1610_0cc8)[1];
    puVar4 = (undefined4 *)(*DAT_1610_0cc8 + 0x14);
    local_c = 1;
    do {
      if (puVar4[1] == 0) {
        for (iVar6 = 0x59; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar2 = puVar4;
          puVar4 = puVar4 + 1;
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          *puVar2 = *puVar1;
        }
        *(undefined2 *)puVar4 = *(undefined2 *)puVar5;
        goto LAB_1198_0b9e;
      }
      puVar4 = (undefined4 *)((int)puVar4 + 0x166);
      local_c = local_c + 1;
    } while (((int)local_c >> 0xf < *(int *)(iVar6 + 10)) ||
            (((int)local_c >> 0xf <= *(int *)(iVar6 + 10) && (local_c <= *(uint *)(iVar6 + 8)))));
  }
  FUN_1238_088a();
  lVar9 = FUN_1170_06f4(param_2,DAT_1610_0cc8);
  if (lVar9 == 0) {
    local_e = DAT_1610_143e;
  }
  FUN_10f8_0000();
LAB_1198_0b9e:
  *param_1 = local_c;
  return local_e;
}


