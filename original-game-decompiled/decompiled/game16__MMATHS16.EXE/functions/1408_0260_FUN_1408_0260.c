
/* ==== FUN_1408_0260 @ 1408:0260 ==== 
 * signature: undefined __stdcall16far FUN_1408_0260(void)
 * body: 1408:0260-1408:0376;1408:0378-1408:0389
 */

void __stdcall16far FUN_1408_0260(undefined4 *param_1,undefined2 param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  long local_a;
  
  uVar4 = *param_1;
  local_a = 0;
  puVar2 = (undefined4 *)*(int *)((int)param_1 + 10);
  uVar3 = *(undefined2 *)(param_1 + 3);
  FUN_13e0_0cd2(param_1,param_2);
  uVar6 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar5 = (int)uVar4;
  *(undefined4 *)(iVar5 + 0x28) = 0;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  if (*(char *)(iVar5 + 0xe) == '\x0f') {
    *(undefined2 *)(iVar5 + 0x38) = 0;
  }
  *(undefined4 *)((int)*param_1 + 0x18) = puVar2[1];
  *(undefined4 *)(iVar5 + 0x20) = *puVar2;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  FUN_1408_019c(iVar5,uVar6);
  FUN_1220_0868();
  FUN_1448_46e8(param_1[1]);
  uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar5 = (int)*param_1;
  FUN_1450_2e46(*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x18));
  if ((*(byte *)((int)puVar2 + 9) & 0x80) != 0) {
    local_a = FUN_1450_2d14((*(uint *)(puVar2 + 2) & 1) != 0 |
                            -((*(uint *)(puVar2 + 2) & 2) != 0) & 2U,0,
                            *(undefined4 *)((int)*param_1 + 0x18));
  }
  if (local_a == 0) {
    pbVar1 = (byte *)((int)*param_1 + 0xd);
    *pbVar1 = *pbVar1 | 8;
    puVar2[3] = 1;
    return;
  }
  puVar2[3] = 0;
  return;
}


