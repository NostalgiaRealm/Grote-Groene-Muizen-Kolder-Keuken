
/* ==== FUN_11d8_04c6 @ 11d8:04c6 ==== 
 * signature: undefined __stdcall16far FUN_11d8_04c6(void)
 * body: 11d8:04c6-11d8:04e8;11d8:04ea-11d8:0500;11d8:0502-11d8:0509
 */

undefined4 __stdcall16far FUN_11d8_04c6(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)0x4798;
  do {
    if (*piVar1 == param_1) {
      return CONCAT22(*(undefined2 *)(iVar2 * 6 + 0x479c),*(undefined2 *)(iVar2 * 6 + 0x479a));
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 3;
  } while (piVar1 < (int *)0x4834);
  return 0;
}


