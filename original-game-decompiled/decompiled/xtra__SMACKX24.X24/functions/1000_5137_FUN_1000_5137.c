
/* ==== FUN_1000_5137 @ 1000:5137 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_5137(void)
 * body: 1000:5137-1000:51b2
 */

undefined4 __stdcall16far FUN_1000_5137(void)

{
  undefined4 uVar1;
  
  if ((((DAT_1008_1912 == 0) && (DAT_1008_1910 == (code *)0x0)) &&
      (DAT_1008_1910 = (code *)thunk_FUN_1000_50b4(), DAT_1008_1912 == 0)) &&
     (DAT_1008_1910 == (code *)0x0)) {
    return 0;
  }
  FUN_1000_0f20();
  uVar1 = (*DAT_1008_1910)();
  FUN_1000_0f40();
  return uVar1;
}


