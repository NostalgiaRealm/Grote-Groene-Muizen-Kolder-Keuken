
/* ==== FUN_004de320 @ 004de320 ==== 
 * signature: undefined __stdcall FUN_004de320(undefined4 * param_1, undefined1 * param_2)
 * body: 004de320-004de349
 */

void FUN_004de320(undefined4 *param_1,undefined1 *param_2)

{
  code *pcVar1;
  
  if (param_2 == (undefined1 *)0x0) {
    pcVar1 = FUN_004f4580;
  }
  else {
    pcVar1 = FUN_004f4590;
    *param_2 = 0;
    param_2[1] = 0;
  }
  FUN_004de350(param_1,pcVar1,param_2);
  return;
}


