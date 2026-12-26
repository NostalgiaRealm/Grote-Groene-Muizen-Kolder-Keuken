
/* ==== FUN_1000_51b3 @ 1000:51b3 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_51b3(void)
 * body: 1000:51b3-1000:5213
 */

undefined4 __stdcall16far FUN_1000_51b3(void)

{
  undefined4 uVar1;
  
  if ((((DAT_1008_1916 == 0) && (DAT_1008_1914 == (code *)0x0)) &&
      (DAT_1008_1914 = (code *)thunk_FUN_1000_50b4(), DAT_1008_1916 == 0)) &&
     (DAT_1008_1914 == (code *)0x0)) {
    return 0;
  }
  FUN_1000_0f20();
  uVar1 = (*DAT_1008_1914)();
  FUN_1000_0f40();
  return uVar1;
}


