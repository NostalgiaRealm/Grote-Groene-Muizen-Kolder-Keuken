
/* ==== FUN_004fc050 @ 004fc050 ==== 
 * signature: undefined4 __cdecl FUN_004fc050(undefined4 param_1, int * param_2)
 * body: 004fc050-004fc080
 */

undefined4 __cdecl FUN_004fc050(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    return 0x80040001;
  }
  iVar1 = FUN_004fbfe0(param_1,param_2);
  if (iVar1 == -0x7ffbfff6) {
    return 0;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  return 0;
}


