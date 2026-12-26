
/* ==== FUN_004be380 @ 004be380 ==== 
 * signature: undefined4 __stdcall FUN_004be380(int param_1)
 * body: 004be380-004be39f
 */

undefined4 FUN_004be380(int param_1)

{
  if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) && (*(int *)(*(int *)(param_1 + 4) + 0x24) != 0)
     ) {
    return 0;
  }
  return 0x80040050;
}


