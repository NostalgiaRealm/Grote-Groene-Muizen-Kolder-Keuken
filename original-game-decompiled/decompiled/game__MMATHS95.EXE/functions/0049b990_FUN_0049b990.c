
/* ==== FUN_0049b990 @ 0049b990 ==== 
 * signature: undefined __stdcall FUN_0049b990(int param_1)
 * body: 0049b990-0049b9be
 */

void FUN_0049b990(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x10) + 0x1456 + *(short *)(param_1 + 0x1a) * 0xc) & 0x10) != 0)
  {
    *(uint *)(param_1 + 4) = (uint)(*(int *)(param_1 + 4) != 0);
    FUN_0049b540(param_1,0x15,'\0');
  }
  return;
}


