
/* ==== FUN_00415cc0 @ 00415cc0 ==== 
 * signature: undefined4 __stdcall FUN_00415cc0(int * param_1)
 * body: 00415cc0-00415cd7
 */

undefined4 FUN_00415cc0(int *param_1)

{
  if (*(short *)(*param_1 + 0x50) == -1) {
    return *(undefined4 *)(*param_1 + 0x4a);
  }
  return 0;
}


