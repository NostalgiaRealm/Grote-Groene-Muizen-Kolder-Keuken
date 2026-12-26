
/* ==== FUN_12f8_007c @ 12f8:007c ==== 
 * signature: undefined __stdcall16far FUN_12f8_007c(void)
 * body: 12f8:007c-12f8:0149
 */

void __stdcall16far
FUN_12f8_007c(int param_1,undefined2 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined2 uVar6;
  byte local_a;
  ulong local_9;
  byte local_5 [3];
  
  iVar1 = param_4 * 5;
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_5 != 0) {
    puVar2 = (undefined1 *)(param_1 + iVar1);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_4 * 0x14 + (int)param_3);
    puVar2[5] = 0;
    uVar3 = 1;
    *puVar2 = 1;
    do {
      if (*(char *)(param_1 + iVar1 + uVar3) == '\0') {
        *(byte *)(param_1 + iVar1) = *(byte *)(param_1 + iVar1) | '\x01' << ((byte)uVar3 & 0x1f);
        *(undefined1 *)(param_1 + iVar1 + uVar3) = 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 5);
    return;
  }
  iVar5 = 0;
  pbVar4 = &local_a;
  do {
    *pbVar4 = *(byte *)(param_1 + iVar5 + iVar1);
    pbVar4 = pbVar4 + 1;
    iVar5 = iVar5 + 1;
  } while (pbVar4 < local_5);
  if ((local_a & 2) != 0) {
    local_9 = local_9 & 0xffffff00;
  }
  if ((local_a & 4) != 0) {
    local_9._0_2_ = (uint)(byte)local_9;
  }
  if ((local_a & 8) != 0) {
    local_9._0_3_ = (uint3)(uint)local_9;
  }
  if ((local_a & 0x10) != 0) {
    local_9 = local_9 & 0xffffff;
  }
  *(ulong *)(param_4 * 0x14 + (int)param_3) = local_9;
  return;
}


