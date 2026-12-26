
/* ==== FUN_1320_062e @ 1320:062e ==== 
 * signature: undefined __stdcall16far FUN_1320_062e(void)
 * body: 1320:062e-1320:0662;1320:0664-1320:066b
 */

int __stdcall16far FUN_1320_062e(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_1610_0538) {
    piVar1 = (int *)((int)DAT_1610_053a + 4);
    do {
      if (*piVar1 == param_1) {
        return iVar2;
      }
      piVar1 = piVar1 + 3;
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_1610_0538);
  }
  return -1;
}


