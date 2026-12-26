
/* ==== FUN_004151e0 @ 004151e0 ==== 
 * signature: undefined * __stdcall FUN_004151e0(int param_1)
 * body: 004151e0-00415229
 */

undefined * FUN_004151e0(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = (code *)0x0;
  if (DAT_0050eef8 == 1) {
    if (DAT_0050ef38 == 8) {
      pcVar2 = FUN_00477834;
    }
    else if (DAT_0050ef38 == 0x18) {
      pcVar2 = FUN_00477895;
    }
  }
  if ((pcVar2 != (code *)0x0) && (iVar1 = FUN_004152f0(param_1), iVar1 == 0)) {
    pcVar2 = (code *)0x0;
  }
  return pcVar2;
}


