
/* ==== FUN_004221d0 @ 004221d0 ==== 
 * signature: undefined4 __stdcall FUN_004221d0(int * param_1, short param_2)
 * body: 004221d0-004221fe
 */

undefined4 FUN_004221d0(int *param_1,short param_2)

{
  short sVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  sVar1 = param_2 + -1;
  if ((-1 < sVar1) && ((int)sVar1 < *(int *)(*param_1 + 8))) {
    return *(undefined4 *)(*param_1 + 0x1c + sVar1 * 6);
  }
  return 0;
}


