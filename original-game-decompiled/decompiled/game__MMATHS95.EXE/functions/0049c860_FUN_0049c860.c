
/* ==== FUN_0049c860 @ 0049c860 ==== 
 * signature: undefined __stdcall FUN_0049c860(int param_1, undefined4 param_2)
 * body: 0049c860-0049c8c7
 */

void FUN_0049c860(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte bVar5;
  short sVar6;
  
  bVar5 = (**(code **)(param_1 + 0x24))(param_2,*(undefined4 *)(param_1 + 0x3e));
  pbVar4 = *(byte **)(param_1 + 0x58);
  bVar1 = (&DAT_005198b4)[*(short *)(param_1 + 0x5c)];
  bVar2 = (&DAT_005198b0)[*(short *)(param_1 + 0x5c) == 0];
  bVar3 = *pbVar4;
  *pbVar4 = bVar2 & bVar3;
  *pbVar4 = (&DAT_005198b0)[*(short *)(param_1 + 0x5c)] & (bVar5 & 0xf) << (bVar1 & 0x1f) |
            bVar2 & bVar3;
  sVar6 = *(short *)(param_1 + 0x5c) + 1;
  *(short *)(param_1 + 0x5c) = sVar6;
  if (sVar6 == 2) {
    *(undefined2 *)(param_1 + 0x5c) = 0;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return;
}


