
/* ==== FUN_0049c910 @ 0049c910 ==== 
 * signature: undefined __stdcall FUN_0049c910(int param_1, uint param_2)
 * body: 0049c910-0049c962
 */

void FUN_0049c910(int param_1,uint param_2)

{
  byte *pbVar1;
  short sVar2;
  
  pbVar1 = *(byte **)(param_1 + 0x58);
  if ((param_2 >> 0x10 & 0xff) + (param_2 >> 8 & 0xff) + (param_2 & 0xff) < 0x181) {
    *pbVar1 = *pbVar1 | (&DAT_005198b8)[*(short *)(param_1 + 0x5c)];
  }
  else {
    *pbVar1 = *pbVar1 & ~(&DAT_005198b8)[*(short *)(param_1 + 0x5c)];
  }
  sVar2 = *(short *)(param_1 + 0x5c) + 1;
  *(short *)(param_1 + 0x5c) = sVar2;
  if (sVar2 == 8) {
    *(undefined2 *)(param_1 + 0x5c) = 0;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return;
}


