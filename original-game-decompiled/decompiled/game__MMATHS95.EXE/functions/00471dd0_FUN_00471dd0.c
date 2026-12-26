
/* ==== FUN_00471dd0 @ 00471dd0 ==== 
 * signature: undefined __stdcall FUN_00471dd0(int param_1, short param_2, int param_3, int param_4)
 * body: 00471dd0-00471e90
 */

void FUN_00471dd0(int param_1,short param_2,int param_3,int param_4)

{
  byte *pbVar1;
  char *pcVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  byte local_8;
  uint local_7;
  
  sVar3 = param_2 * 5;
  if (param_1 != 0) {
    iVar6 = (int)sVar3;
    pbVar1 = (byte *)(param_4 + iVar6);
    uVar4 = 1;
    *(undefined4 *)(pbVar1 + 1) = *(undefined4 *)(param_3 + iVar6 * 4);
    pbVar1[5] = 0;
    *pbVar1 = 1;
    do {
      pcVar2 = (char *)((short)uVar4 + iVar6 + param_4);
      if (*pcVar2 == '\0') {
        *pbVar1 = *pbVar1 | '\x01' << ((byte)uVar4 & 0x1f);
        *pcVar2 = '\x01';
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 5);
    return;
  }
  sVar5 = 0;
  do {
    iVar6 = (int)sVar5;
    sVar5 = sVar5 + 1;
    (&local_8)[iVar6] = *(byte *)(sVar3 + iVar6 + param_4);
  } while (sVar5 < 5);
  if ((local_8 & 2) != 0) {
    local_7 = local_7 & 0xffffff00;
  }
  if ((local_8 & 4) != 0) {
    local_7._0_2_ = (ushort)(byte)local_7;
  }
  if ((local_8 & 8) != 0) {
    local_7._0_3_ = (uint3)(ushort)local_7;
  }
  if ((local_8 & 0x10) != 0) {
    local_7 = local_7 & 0xffffff;
  }
  *(uint *)(param_3 + sVar3 * 4) = local_7;
  return;
}


