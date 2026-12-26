
/* ==== FUN_0042a0b0 @ 0042a0b0 ==== 
 * signature: int __stdcall FUN_0042a0b0(int * param_1)
 * body: 0042a0b0-0042a0d2
 */

int FUN_0042a0b0(int *param_1)

{
  if (*param_1 != 0x50415448) {
    FUN_00427cc0(param_1,(byte *)0x0,2);
  }
  return *(short *)((int)param_1 + 0xe) + 0x10 + (int)param_1;
}


