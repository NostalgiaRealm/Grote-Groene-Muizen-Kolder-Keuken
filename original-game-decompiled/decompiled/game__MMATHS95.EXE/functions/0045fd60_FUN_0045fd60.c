
/* ==== FUN_0045fd60 @ 0045fd60 ==== 
 * signature: ushort __stdcall FUN_0045fd60(int * param_1)
 * body: 0045fd60-0045fd89
 */

ushort FUN_0045fd60(int *param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (DAT_00518898 != 0) {
    do {
      if (*param_1 == 0) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 2;
    } while (uVar1 < DAT_00518898);
  }
  return 0xffff;
}


