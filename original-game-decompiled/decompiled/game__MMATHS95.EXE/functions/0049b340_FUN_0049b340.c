
/* ==== FUN_0049b340 @ 0049b340 ==== 
 * signature: undefined __stdcall FUN_0049b340(int * param_1)
 * body: 0049b340-0049b368
 */

void FUN_0049b340(int *param_1)

{
  if (((*(byte *)(*param_1 + 1) & 0x40) != 0) ||
     ((*(byte *)(param_1[4] + 0x1455 + *(short *)((int)param_1 + 0x1a) * 0xc) & 0x80) != 0)) {
    FUN_0049b180(param_1);
  }
  return;
}


