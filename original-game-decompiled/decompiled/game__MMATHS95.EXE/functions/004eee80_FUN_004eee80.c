
/* ==== FUN_004eee80 @ 004eee80 ==== 
 * signature: undefined4 __stdcall FUN_004eee80(undefined4 * param_1)
 * body: 004eee80-004eee9c
 */

undefined4 FUN_004eee80(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00443a80(param_1);
  if (piVar1 != (int *)0x0) {
    return CONCAT22((short)((uint)*piVar1 >> 0x10),*(undefined2 *)(*piVar1 + 0x3a));
  }
  return 0;
}


