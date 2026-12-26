
/* ==== FUN_14b0_051e @ 14b0:051e ==== 
 * signature: undefined __stdcall16far FUN_14b0_051e(void)
 * body: 14b0:051e-14b0:0543
 */

int __stdcall16far FUN_14b0_051e(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = 4;
  iVar2 = 3;
  piVar3 = (int *)&DAT_1610_2b00;
  do {
    if (param_1 <= *piVar3) {
      iVar1 = iVar2;
    }
    piVar3 = piVar3 + -1;
    iVar2 = iVar2 + -1;
  } while (0 < iVar2);
  return iVar1;
}


