
/* ==== FUN_1438_091c @ 1438:091c ==== 
 * signature: undefined __stdcall16far FUN_1438_091c(void)
 * body: 1438:091c-1438:094e
 */

undefined2 __stdcall16far FUN_1438_091c(int param_1,undefined2 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xec) == 0) {
    iVar1 = FUN_1438_086e(param_1 + 0xe6,param_2);
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined2 *)(param_1 + 0xec) = 1;
  }
  return 1;
}


