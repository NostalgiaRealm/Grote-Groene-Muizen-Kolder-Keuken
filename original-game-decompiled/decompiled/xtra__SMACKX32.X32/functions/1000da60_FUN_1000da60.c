
/* ==== FUN_1000da60 @ 1000da60 ==== 
 * signature: undefined4 __cdecl FUN_1000da60(undefined4 param_1)
 * body: 1000da60-1000da7f
 */

undefined4 __cdecl FUN_1000da60(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10019658 != (code *)0x0) {
    iVar1 = (*DAT_10019658)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


