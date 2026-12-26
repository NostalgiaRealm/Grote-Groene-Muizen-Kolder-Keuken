
/* ==== FUN_00476850 @ 00476850 ==== 
 * signature: undefined __stdcall FUN_00476850(undefined4 * param_1)
 * body: 00476850-004768bd
 */

void FUN_00476850(undefined4 *param_1)

{
  ushort uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = GetAsyncKeyState(0x20);
  if ((uVar1 & 0x8000) != 0) {
    param_1[1] = param_1[1] | 0x20000;
  }
  uVar1 = GetAsyncKeyState(0x11);
  if ((uVar1 & 0x8000) != 0) {
    param_1[1] = param_1[1] | 0x800000;
  }
  uVar1 = GetAsyncKeyState(0x10);
  if ((uVar1 & 0x8000) != 0) {
    param_1[1] = param_1[1] | 0x1000000;
  }
  uVar1 = GetAsyncKeyState(0x12);
  if ((uVar1 & 0x8000) != 0) {
    param_1[1] = param_1[1] | 0x4000000;
  }
  uVar1 = GetAsyncKeyState(0x1b);
  if ((uVar1 & 0x8000) != 0) {
    param_1[1] = param_1[1] | 0x200000;
  }
  return;
}


