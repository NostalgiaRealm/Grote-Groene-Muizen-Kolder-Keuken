
/* ==== FUN_004f4210 @ 004f4210 ==== 
 * signature: undefined __stdcall FUN_004f4210(undefined4 * param_1, undefined1 param_2)
 * body: 004f4210-004f4255
 */

void FUN_004f4210(undefined4 *param_1,undefined1 param_2)

{
  short sVar1;
  
  if (0x103 < *(short *)(param_1 + 2)) {
    FUN_004f41d0(param_1);
  }
  sVar1 = *(short *)(param_1 + 2);
  *(short *)(param_1 + 2) = sVar1 + 1;
  *(undefined1 *)((short)(sVar1 + 1) + 10 + (int)param_1) = param_2;
  *(undefined1 *)(*(short *)(param_1 + 2) + 0xb + (int)param_1) = 0;
  sVar1 = *(short *)(param_1 + 2);
  if (0xfe < sVar1) {
    sVar1 = 0xff;
  }
  *(char *)((int)param_1 + 10) = (char)sVar1;
  return;
}


