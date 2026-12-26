
/* ==== FUN_004334d0 @ 004334d0 ==== 
 * signature: undefined __stdcall FUN_004334d0(int param_1, short param_2)
 * body: 004334d0-0043351f
 */

void FUN_004334d0(int param_1,short param_2)

{
  char cVar1;
  
  if (param_2 == -1) {
    param_2 = 0;
  }
  else {
    *(short *)(param_1 + 0x16f0) = param_2;
  }
  if (*(short *)(param_1 + 0x16ee) != param_2) {
    FUN_004cf5c0(param_1);
  }
  if ((param_2 != 0) && (cVar1 = FUN_00404fa0(), cVar1 == '\0')) {
    return;
  }
  FUN_00433480(param_1,param_2);
  return;
}


