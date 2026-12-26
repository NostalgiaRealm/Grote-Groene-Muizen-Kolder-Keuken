
/* ==== FUN_10f8_0c56 @ 10f8:0c56 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0c56(void)
 * body: 10f8:0c56-10f8:0c80;10f8:0c82-10f8:0c8a;10f8:0c8c-10f8:0c93
 */

int __stdcall16far FUN_10f8_0c56(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)0x6ca8;
  while ((*piVar2 != param_1 || (piVar2[1] != param_2))) {
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 2;
    if ((int *)0x6da7 < piVar2) {
      return -1;
    }
  }
  return iVar1;
}


