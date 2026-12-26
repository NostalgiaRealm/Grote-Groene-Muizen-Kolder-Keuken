
/* ==== FUN_13a0_1424 @ 13a0:1424 ==== 
 * signature: undefined __stdcall16far FUN_13a0_1424(void)
 * body: 13a0:1424-13a0:14c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_13a0_1424(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  
  puVar4 = (undefined1 *)*param_1;
  uVar8 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar6 = (undefined1 *)puVar4;
  uVar3 = *(undefined4 *)(puVar6 + 2);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  uVar1 = *(undefined4 *)(*(int *)(puVar7 + 3) + 0x26);
  uVar2 = *(undefined4 *)(*(int *)(puVar7 + 3) + 0x2a);
  *puVar4 = 0x10;
  *(undefined4 *)(puVar6 + 2) = uVar3;
  bVar5 = DAT_1610_2e24;
  if (DAT_1610_2da4 == 2) {
    bVar5 = DAT_1610_2e24 | 0x40;
  }
  puVar6[1] = bVar5;
  puVar6[10] = 0xff;
  puVar6[0xb] = 0;
  *(undefined4 *)(puVar6 + 0xc) = _DAT_1610_2a24;
  local_c = (int)((ulong)uVar2 >> 0x10);
  local_10 = (int)((ulong)uVar1 >> 0x10);
  *(int *)(puVar6 + 0x12) = local_c - local_10;
  local_e = (int)uVar2;
  local_12 = (int)uVar1;
  *(int *)(puVar6 + 0x10) = local_e - local_12;
  *(undefined2 **)(puVar7 + 2) = (undefined2 *)&DAT_1610_2a24;
  *(undefined2 *)((int)puVar7 + 10) = 0x1610;
  FUN_10b0_1742(puVar7,uVar9);
  return;
}


