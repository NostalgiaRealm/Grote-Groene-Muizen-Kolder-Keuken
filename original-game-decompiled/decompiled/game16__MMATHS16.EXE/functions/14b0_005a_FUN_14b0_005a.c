
/* ==== FUN_14b0_005a @ 14b0:005a ==== 
 * signature: undefined __stdcall16far FUN_14b0_005a(void)
 * body: 14b0:005a-14b0:0093
 */

undefined1 __stdcall16far FUN_14b0_005a(char *param_1,undefined2 param_2)

{
  long lVar1;
  
  if (*param_1 == '\x10') {
    lVar1 = FUN_1010_02c0(*(undefined4 *)(param_1 + 2));
    if (lVar1 != 0) {
      return *(undefined1 *)((int)lVar1 + 0xe);
    }
  }
  return 0;
}


