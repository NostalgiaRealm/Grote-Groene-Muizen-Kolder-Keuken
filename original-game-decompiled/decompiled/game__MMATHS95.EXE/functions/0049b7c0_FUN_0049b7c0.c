
/* ==== FUN_0049b7c0 @ 0049b7c0 ==== 
 * signature: undefined __stdcall FUN_0049b7c0(int param_1)
 * body: 0049b7c0-0049b803
 */

void FUN_0049b7c0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = *(short *)(param_1 + 0x1a) * 0xc + *(int *)(param_1 + 0x10);
  if (((*(byte *)(iVar2 + 0x1456) & 4) != 0) && ((*(byte *)(iVar2 + 0x1455) & 8) == 0)) {
    FUN_0049b540(param_1,0xb,'\0');
    pbVar1 = (byte *)(*(int *)(param_1 + 0x10) + 0x1455 + *(short *)(param_1 + 0x1a) * 0xc);
    *pbVar1 = *pbVar1 | 8;
  }
  return;
}


