
/* ==== FUN_0049aff0 @ 0049aff0 ==== 
 * signature: undefined __stdcall FUN_0049aff0(int param_1, undefined4 * param_2)
 * body: 0049aff0-0049b034
 */

void FUN_0049aff0(int param_1,undefined4 *param_2)

{
  int local_4;
  
  FUN_004b28c0(&local_4);
  if ((*(byte *)(*(int *)(param_1 + 0x10) + 0x1455 + *(short *)(param_1 + 0x1a) * 0xc) & 0x80) != 0)
  {
    FUN_004b8ed0(&local_4,param_2);
    return;
  }
  FUN_004b8f20((short *)&local_4,param_2);
  return;
}


