
/* ==== FUN_11a8_05ec @ 11a8:05ec ==== 
 * signature: undefined __stdcall16far FUN_11a8_05ec(void)
 * body: 11a8:05ec-11a8:0627
 */

void __stdcall16far FUN_11a8_05ec(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = 6;
  do {
    lVar2 = FUN_1018_0dfe(10,iVar1,param_1);
    if (lVar2 != 0) {
      FUN_13a8_13da(lVar2);
      FUN_13a8_1656(lVar2);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x36);
  return;
}


