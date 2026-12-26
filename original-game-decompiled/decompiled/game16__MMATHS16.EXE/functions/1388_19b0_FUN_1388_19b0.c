
/* ==== FUN_1388_19b0 @ 1388:19b0 ==== 
 * signature: undefined __stdcall16far FUN_1388_19b0(void)
 * body: 1388:19b0-1388:1ae1
 */

void __stdcall16far FUN_1388_19b0(long param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_c;
  int local_8;
  
  FUN_1078_0f88(param_3,param_4);
  *(long *)(param_3 + 0x44) = param_1;
  *(bool *)(param_3 + 0x48) = param_1 < 0;
  uVar5 = FUN_1078_0f16(param_2,param_3,param_4);
  uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar2 = (int)uVar5;
  if ((*(byte *)(iVar2 + 0xd) & 0x80) == 0) {
    if (*(char *)(param_3 + 0x48) == '\0') {
      local_c = FUN_1388_0852(param_1,param_3,param_4);
    }
    else {
      local_c = FUN_1238_0000(param_3,param_4);
    }
    local_8 = FUN_1388_0c36(param_2,param_3,param_4);
    if (local_8 != 0) goto LAB_1388_1ab7;
  }
  else {
    local_c = *(undefined4 *)(iVar2 + 8);
    *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) & 0x7f;
  }
  puVar6 = (undefined4 *)FUN_1078_0f16(param_2,param_3,param_4);
  uVar4 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar3 = (undefined4 *)puVar6;
  puVar3[2] = local_c;
  puVar3[1] = 0;
  *(uint *)(puVar3 + 3) = *(uint *)(puVar3 + 3) & 0xfffe;
  local_8 = FUN_1388_1ec8(puVar3[2],puVar3[1],*puVar6,param_3,param_4);
  if (local_8 == 0) {
    *(undefined4 *)(param_3 + 0x3c) = param_2;
    *(undefined4 *)(param_3 + 0x40) = 0xffffffff;
    uVar5 = FUN_1078_0f16(2,param_3,param_4);
    pbVar1 = (byte *)((int)uVar5 + 0xc);
    *pbVar1 = *pbVar1 | 1;
  }
LAB_1388_1ab7:
  FUN_1078_0fbe(param_3,param_4);
  if (local_8 != 0) {
    *(undefined4 *)(param_3 + 0x3c) = 0xffffffff;
  }
  *(int *)(param_3 + 0x66) = local_8;
  return;
}


