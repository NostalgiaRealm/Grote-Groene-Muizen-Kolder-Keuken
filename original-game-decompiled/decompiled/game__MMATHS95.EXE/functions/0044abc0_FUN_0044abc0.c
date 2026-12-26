
/* ==== FUN_0044abc0 @ 0044abc0 ==== 
 * signature: undefined __stdcall FUN_0044abc0(int param_1)
 * body: 0044abc0-0044ac59
 */

void FUN_0044abc0(int param_1)

{
  int iVar1;
  
  *(short *)(param_1 + 0x46) =
       (short)((int)*(short *)(param_1 + 0x42) % (int)(uint)*(byte *)(param_1 + 0x12));
  *(short *)(param_1 + 0x48) =
       (short)((int)*(short *)(param_1 + 0x44) % (int)(uint)*(byte *)(param_1 + 0x12));
  iVar1 = *(short *)(param_1 + 0x42) + 0xf;
  *(short *)(param_1 + 0x4a) = (short)((int)(iVar1 + (iVar1 >> 0x1f & 0xfU)) >> 4);
  iVar1 = *(short *)(param_1 + 0x44) + 0xf;
  *(short *)(param_1 + 0x4c) = (short)((int)(iVar1 + (iVar1 >> 0x1f & 0xfU)) >> 4);
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  *(short *)(param_1 + 0x3c) =
       (short)((int)*(short *)(param_1 + 0x42) / (int)(uint)*(byte *)(param_1 + 0x12)) +
       (short)((int)*(short *)(param_1 + 0x44) / (int)(uint)*(byte *)(param_1 + 0x12)) + 2;
  FUN_0042cc20(param_1);
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}


