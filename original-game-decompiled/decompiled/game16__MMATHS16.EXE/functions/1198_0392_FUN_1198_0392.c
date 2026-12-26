
/* ==== FUN_1198_0392 @ 1198:0392 ==== 
 * signature: undefined __stdcall16far FUN_1198_0392(void)
 * body: 1198:0392-1198:03c1
 */

void __stdcall16far FUN_1198_0392(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (0 < param_1) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)((int)*param_2 + iVar2);
      iVar2 = iVar2 + 2;
      if (0 < iVar1) {
        FUN_1170_01ec(iVar1);
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


