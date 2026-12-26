
/* ==== FUN_0044ba10 @ 0044ba10 ==== 
 * signature: undefined __stdcall FUN_0044ba10(void)
 * body: 0044ba10-0044ba36
 */

void FUN_0044ba10(void)

{
  int *piVar1;
  short sVar2;
  
  piVar1 = (int *)FUN_00410fa0(0x100,1);
  if (piVar1 != (int *)0x0) {
    sVar2 = 0;
    do {
      *(char *)((int)sVar2 + *piVar1) = (char)sVar2;
      sVar2 = sVar2 + 1;
    } while (sVar2 < 0x100);
  }
  return;
}


