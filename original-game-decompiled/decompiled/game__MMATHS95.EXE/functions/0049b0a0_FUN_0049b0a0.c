
/* ==== FUN_0049b0a0 @ 0049b0a0 ==== 
 * signature: undefined __stdcall FUN_0049b0a0(int * param_1, int * param_2)
 * body: 0049b0a0-0049b17b
 */

void FUN_0049b0a0(int *param_1,int *param_2)

{
  uint uVar1;
  
  *param_2 = (int)*(short *)param_1[2];
  param_2[1] = (int)*(short *)(param_1[2] + 2);
  param_2[2] = (int)*(short *)(param_1[2] + 4);
  param_2[3] = (int)*(short *)(param_1[2] + 6);
  uVar1 = *(byte *)(*param_1 + 1) & 0x3f;
  param_2[6] = uVar1;
  if (uVar1 == 0x20) {
    param_2[6] = 0;
  }
  param_2[5] = 0;
  uVar1 = ((*(byte *)(*param_1 + 0x14) & 0x80) == 0) - 1 & 4;
  param_2[5] = uVar1;
  param_2[5] = ((*(byte *)(*param_1 + 0x14) & 0x40) == 0) - 1 & 8 | uVar1;
  param_2[4] = 2 - (uint)((*(ushort *)(param_1[4] + 0x1454 + *(short *)((int)param_1 + 0x1a) * 0xc)
                          & 0x8000) == 0);
  *(byte *)(param_2 + 10) = (*(byte *)(*param_1 + 0x16) & 0x10) >> 4;
  param_2[9] = (uint)*(byte *)(*param_1 + 0x15);
  FUN_0049b040((undefined1 *)(param_2 + 7),*(byte *)(*param_1 + 10));
  FUN_0049b040((undefined1 *)(param_2 + 8),*(byte *)(*param_1 + 0xb));
  return;
}


