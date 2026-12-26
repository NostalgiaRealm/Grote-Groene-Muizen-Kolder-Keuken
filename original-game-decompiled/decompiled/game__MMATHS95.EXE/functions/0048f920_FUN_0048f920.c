
/* ==== FUN_0048f920 @ 0048f920 ==== 
 * signature: undefined4 __stdcall FUN_0048f920(byte * param_1, byte * param_2)
 * body: 0048f920-0048f965
 */

undefined4 FUN_0048f920(byte *param_1,byte *param_2)

{
  ushort uVar1;
  
  if (*param_2 != *param_1) {
    return 0;
  }
  uVar1 = (ushort)*param_1;
  if (uVar1 != 0) {
    do {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      if (*param_1 != *param_2) {
        return 0;
      }
      uVar1 = uVar1 - 1;
    } while (0 < (short)uVar1);
  }
  return 1;
}


