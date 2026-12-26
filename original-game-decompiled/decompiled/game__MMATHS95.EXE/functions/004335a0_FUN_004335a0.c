
/* ==== FUN_004335a0 @ 004335a0 ==== 
 * signature: undefined4 __stdcall FUN_004335a0(undefined4 param_1, int param_2, int param_3)
 * body: 004335a0-004335d4
 */

undefined4 FUN_004335a0(undefined4 param_1,int param_2,int param_3)

{
  if ((param_2 != 0) && (param_3 != 0)) {
    return *(undefined4 *)
            (**(int **)(*DAT_0051089c + 0x1e + (param_2 + -1) * 0x16) + 0x54 + param_3 * 0xc);
  }
  return 0;
}


