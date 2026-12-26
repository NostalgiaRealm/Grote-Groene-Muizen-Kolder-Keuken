
/* ==== FUN_004c0260 @ 004c0260 ==== 
 * signature: short __stdcall FUN_004c0260(int param_1)
 * body: 004c0260-004c028b
 */

short FUN_004c0260(int param_1)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  
  sVar3 = -1;
  piVar2 = FUN_004c0290(param_1);
  if (piVar2 != (int *)0x0) {
    sVar3 = 0;
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      sVar3 = sVar3 + 1;
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
    }
  }
  return sVar3;
}


