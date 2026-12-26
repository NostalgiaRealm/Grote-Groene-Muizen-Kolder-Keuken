
/* ==== FUN_1398_01b8 @ 1398:01b8 ==== 
 * signature: undefined __stdcall16far FUN_1398_01b8(void)
 * body: 1398:01b8-1398:0214
 */

void __stdcall16far
FUN_1398_01b8(undefined4 *param_1,undefined4 *param_2,int param_3,undefined2 param_4)

{
  if (((*(byte *)(param_3 + 0x12a) & 4) != 0) && (*(long *)(param_3 + 0x130) != 0)) {
    FUN_1390_071c(param_3,param_4);
  }
  *param_2 = *(undefined4 *)(param_3 + 0xc);
  *param_1 = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  return;
}


