
/* ==== FUN_004b1850 @ 004b1850 ==== 
 * signature: uint __stdcall FUN_004b1850(uint param_1, int * param_2)
 * body: 004b1850-004b18a9
 */

uint FUN_004b1850(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 != (int *)0x0) {
    iVar2 = *(int *)(*param_2 + 0x36);
  }
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x2a) == 0)) {
    return param_1 & 0xffff0000;
  }
  if (param_2 == (int *)0x0) {
    FUN_004f4c55();
  }
  uVar1 = FUN_004f4d8d();
  return uVar1;
}


