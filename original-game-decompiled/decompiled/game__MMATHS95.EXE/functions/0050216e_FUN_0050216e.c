
/* ==== FUN_0050216e @ 0050216e ==== 
 * signature: undefined4 __cdecl FUN_0050216e(int param_1)
 * body: 0050216e-00502194
 */

undefined4 __cdecl FUN_0050216e(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_0051c798;
  do {
    if (*piVar2 == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x51c79c);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_0051c870);
  return 0;
}


