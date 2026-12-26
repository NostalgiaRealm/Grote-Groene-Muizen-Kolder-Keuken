
/* ==== FUN_00502195 @ 00502195 ==== 
 * signature: int __cdecl FUN_00502195(uint param_1)
 * body: 00502195-005021ca
 */

int __cdecl FUN_00502195(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0x20) == 0) {
    if ((param_1 & 8) == 0) {
      if ((param_1 & 4) == 0) {
        if ((param_1 & 1) == 0) {
          iVar1 = (param_1 & 2) * 2;
        }
        else {
          iVar1 = 3;
        }
      }
      else {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 5;
  }
  return iVar1;
}


