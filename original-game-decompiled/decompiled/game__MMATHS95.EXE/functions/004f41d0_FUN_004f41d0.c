
/* ==== FUN_004f41d0 @ 004f41d0 ==== 
 * signature: undefined __stdcall FUN_004f41d0(undefined4 * param_1)
 * body: 004f41d0-004f420a
 */

void FUN_004f41d0(undefined4 *param_1)

{
  short sVar1;
  
  if (0 < *(short *)(param_1 + 2)) {
    *(undefined1 *)(*(short *)(param_1 + 2) + 0xb + (int)param_1) = 0;
    sVar1 = *(short *)(param_1 + 2);
    if (0xfe < sVar1) {
      sVar1 = 0xff;
    }
    *(undefined1 *)((int)param_1 + 10) = (char)sVar1;
    (*(code *)*param_1)(param_1[1],(undefined1 *)((int)param_1 + 10));
  }
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


