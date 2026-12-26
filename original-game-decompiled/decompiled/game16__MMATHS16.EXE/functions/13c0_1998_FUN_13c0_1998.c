
/* ==== FUN_13c0_1998 @ 13c0:1998 ==== 
 * signature: undefined __stdcall16far FUN_13c0_1998(void)
 * body: 13c0:1998-13c0:19c8
 */

undefined1 __stdcall16far FUN_13c0_1998(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x2a) != 0) {
    FUN_13c0_00a8(*(undefined2 *)(param_1 + 0x2a));
    *(undefined2 *)(param_1 + 0x2a) = 0;
    return 1;
  }
  return 0;
}


