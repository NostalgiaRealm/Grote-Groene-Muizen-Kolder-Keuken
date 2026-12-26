
/* ==== FUN_004a1f60 @ 004a1f60 ==== 
 * signature: undefined1 __stdcall FUN_004a1f60(int * param_1)
 * body: 004a1f60-004a1f80
 */

undefined1 FUN_004a1f60(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_00414b80(param_1);
  if ((cVar1 != '\0') && ((*(byte *)(param_1 + 3) & 0x40) != 0)) {
    return 1;
  }
  return 0;
}


