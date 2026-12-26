
/* ==== FUN_00468220 @ 00468220 ==== 
 * signature: bool __stdcall FUN_00468220(int * param_1)
 * body: 00468220-0046826c
 */

bool FUN_00468220(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return false;
  }
  if (DAT_00512ab0 == '\0') {
    return false;
  }
  if (*(short *)(*DAT_00512bd8 + 4) != 0) {
    return false;
  }
  return *(short *)(**(int **)(**(int **)(*DAT_00512bd8 + 0x16) + 0x2a) + 6) ==
         *(short *)(*param_1 + 6);
}


