
/* ==== FUN_004c81d0 @ 004c81d0 ==== 
 * signature: undefined1 __stdcall FUN_004c81d0(char * param_1)
 * body: 004c81d0-004c81f0
 */

undefined1 FUN_004c81d0(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '\x10') {
    iVar1 = FUN_004011d0(*(undefined4 *)(param_1 + 2));
    if (iVar1 != 0) {
      return *(undefined1 *)(iVar1 + 0xe);
    }
  }
  return 0;
}


