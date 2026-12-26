
/* ==== FUN_00404d90 @ 00404d90 ==== 
 * signature: undefined4 __stdcall FUN_00404d90(void)
 * body: 00404d90-00404dd1
 */

undefined4 FUN_00404d90(void)

{
  SHORT SVar1;
  
  SVar1 = GetAsyncKeyState(1);
  if (SVar1 == 0) {
    SVar1 = GetAsyncKeyState(2);
    if (SVar1 == 0) {
      DAT_00514014 = DAT_00514014 | 0x80;
      return 0;
    }
  }
  DAT_00514014 = DAT_00514014 & 0xff7f;
  return 1;
}


