
/* ==== FUN_0049b900 @ 0049b900 ==== 
 * signature: undefined __stdcall FUN_0049b900(int param_1)
 * body: 0049b900-0049b92b
 */

void FUN_0049b900(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x10) + 0x1456 + *(short *)(param_1 + 0x1a) * 0xc) & 0x28) != 0)
  {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_0049b540(param_1,0x11,'\0');
  }
  return;
}


