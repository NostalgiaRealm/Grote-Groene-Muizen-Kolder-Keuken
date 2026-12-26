
/* ==== FUN_004372f0 @ 004372f0 ==== 
 * signature: undefined __stdcall FUN_004372f0(int param_1)
 * body: 004372f0-00437325
 */

void FUN_004372f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00410fa0(param_1 * 8,2);
  if ((piVar1 != (int *)0x0) && (0 < param_1)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 8;
      *(undefined2 *)(*piVar1 + -6 + iVar2) = 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


