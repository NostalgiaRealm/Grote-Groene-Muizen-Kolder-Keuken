
/* ==== FUN_004eec60 @ 004eec60 ==== 
 * signature: undefined __stdcall FUN_004eec60(undefined4 param_1, undefined2 param_2)
 * body: 004eec60-004eec85
 */

void FUN_004eec60(undefined4 param_1,undefined2 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004f3ef0(10,0,0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(*piVar1 + 4) = param_1;
    *(undefined2 *)(*piVar1 + 8) = param_2;
  }
  return;
}


