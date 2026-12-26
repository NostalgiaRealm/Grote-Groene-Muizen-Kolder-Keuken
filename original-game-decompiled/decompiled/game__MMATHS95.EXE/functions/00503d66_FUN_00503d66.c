
/* ==== FUN_00503d66 @ 00503d66 ==== 
 * signature: undefined4 __cdecl FUN_00503d66(int param_1)
 * body: 00503d66-00503d9a
 */

undefined4 __cdecl FUN_00503d66(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = &DAT_0051d0b8;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (piVar1 < &DAT_0051d130);
  if ((&DAT_0051d0b8)[iVar3 * 2] == param_1) {
    uVar2 = *(undefined4 *)(iVar3 * 8 + 0x51d0bc);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


