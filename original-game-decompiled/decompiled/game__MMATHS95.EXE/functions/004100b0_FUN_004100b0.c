
/* ==== FUN_004100b0 @ 004100b0 ==== 
 * signature: undefined __stdcall FUN_004100b0(uint * param_1)
 * body: 004100b0-004100d0
 */

void FUN_004100b0(uint *param_1)

{
  if ((param_1 != (uint *)0x0) && (*param_1 != 0xffff)) {
    FUN_00401840((int *)param_1);
    FUN_0040b0f0(param_1);
  }
  return;
}


