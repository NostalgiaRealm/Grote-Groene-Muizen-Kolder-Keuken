
/* ==== FUN_1000d520 @ 1000d520 ==== 
 * signature: int __cdecl FUN_1000d520(SIZE_T param_1, int param_2)
 * body: 1000d520-1000d55f
 */

int __cdecl FUN_1000d520(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_1000d560(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_1000da60(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}


