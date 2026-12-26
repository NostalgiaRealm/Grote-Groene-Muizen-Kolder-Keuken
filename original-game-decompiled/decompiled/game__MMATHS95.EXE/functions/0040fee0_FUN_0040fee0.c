
/* ==== FUN_0040fee0 @ 0040fee0 ==== 
 * signature: int __stdcall FUN_0040fee0(void)
 * body: 0040fee0-0040ff07
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0040fee0(void)

{
  int iVar1;
  
  if (DAT_005186f0 == 0) {
    iVar1 = DAT_005186dc - _DAT_005186e0;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = DAT_005186f0 - DAT_005186e8;
    if (iVar1 < 0) {
      return 0;
    }
  }
  return iVar1;
}


