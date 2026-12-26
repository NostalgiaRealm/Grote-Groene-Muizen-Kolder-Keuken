
/* ==== FUN_00448380 @ 00448380 ==== 
 * signature: undefined4 __stdcall FUN_00448380(int * param_1)
 * body: 00448380-0044838e
 */

undefined4 FUN_00448380(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  return CONCAT22((short)((uint)piVar1 >> 0x10),*(undefined2 *)(*piVar1 + (int)piVar1));
}


