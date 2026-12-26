
/* ==== FUN_00417590 @ 00417590 ==== 
 * signature: undefined2 __stdcall FUN_00417590(int * param_1)
 * body: 00417590-004175a8
 */

undefined2 FUN_00417590(int *param_1)

{
  undefined2 uVar1;
  
  uVar1 = 1;
  if ((param_1 != (int *)0x0) && (*(char *)(*param_1 + 0x18) == '\x01')) {
    uVar1 = 0;
  }
  return uVar1;
}


