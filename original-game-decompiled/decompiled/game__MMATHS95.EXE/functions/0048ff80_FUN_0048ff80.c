
/* ==== FUN_0048ff80 @ 0048ff80 ==== 
 * signature: undefined __stdcall FUN_0048ff80(undefined4 param_1, int param_2)
 * body: 0048ff80-0048ffc7
 */

void FUN_0048ff80(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  if (*(short *)(param_2 + 2) != -1) {
    pbVar1 = (byte *)((int)*(short *)(param_2 + 2) +
                     (uint)*(ushort *)(DAT_00519524 + 0x1b6) + *(int *)(DAT_00519524 + 0x1b0));
    uVar2 = (uint)*pbVar1;
    FUN_00476f70(DAT_0050f24c,(LPCCH)pbVar1,uVar2 + 1);
    DAT_0050f240 = DAT_0050f240 + uVar2 + 1;
  }
  return;
}


