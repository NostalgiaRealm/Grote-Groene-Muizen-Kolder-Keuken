
/* ==== FUN_00471990 @ 00471990 ==== 
 * signature: undefined __stdcall FUN_00471990(int param_1, undefined1 * param_2)
 * body: 00471990-004719e7
 */

void FUN_00471990(int param_1,undefined1 *param_2)

{
  FUN_004718d0(param_2);
  FUN_00471960(param_2 + 0x32);
  FUN_00471960(param_2 + 0x40);
  FUN_0045b9b0(param_1,param_2 + ((*(ushort *)(param_2 + 0x36) & 0xfff) +
                                 (*(ushort *)(param_2 + 0x44) & 0xfff)) *
                                 (int)(short)(*(short *)(param_2 + 10) - *(short *)(param_2 + 6)) +
                                 0x52);
  return;
}


