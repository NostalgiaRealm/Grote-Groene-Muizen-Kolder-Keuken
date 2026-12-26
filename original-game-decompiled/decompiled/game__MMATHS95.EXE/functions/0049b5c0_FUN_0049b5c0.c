
/* ==== FUN_0049b5c0 @ 0049b5c0 ==== 
 * signature: undefined __stdcall FUN_0049b5c0(int param_1)
 * body: 0049b5c0-0049b60a
 */

void FUN_0049b5c0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = *(short *)(param_1 + 0x1a) * 0xc + *(int *)(param_1 + 0x10);
  if (((*(byte *)(iVar2 + 0x1456) & 0x48) != 0) && ((*(byte *)(iVar2 + 0x1455) & 0x40) == 0)) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_0049b540(param_1,0xe,'\0');
    pbVar1 = (byte *)(*(int *)(param_1 + 0x10) + 0x1455 + *(short *)(param_1 + 0x1a) * 0xc);
    *pbVar1 = *pbVar1 | 0x40;
  }
  return;
}


