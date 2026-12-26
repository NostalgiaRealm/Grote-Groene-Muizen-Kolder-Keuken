
/* ==== FUN_004ea980 @ 004ea980 ==== 
 * signature: undefined __stdcall FUN_004ea980(undefined4 * param_1, char param_2)
 * body: 004ea980-004ea9c9
 */

void FUN_004ea980(undefined4 *param_1,char param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004011d0(*param_1);
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)piVar1 + 0xe) == '\x06') {
      FUN_004a1e30(piVar1,4,param_2 == '\0');
      FUN_004e8f40(*param_1,4);
      return;
    }
    FUN_004ea810(param_1,4,5,param_2);
  }
  return;
}


