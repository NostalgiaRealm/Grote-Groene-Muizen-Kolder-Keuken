
/* ==== FUN_0040e450 @ 0040e450 ==== 
 * signature: char __stdcall FUN_0040e450(void)
 * body: 0040e450-0040e489
 */

char FUN_0040e450(void)

{
  short sVar1;
  char cVar2;
  
  sVar1 = DAT_005108b6;
  cVar2 = FUN_0040e3d0();
  if (cVar2 != '\0') {
    DAT_005108f8 = 8;
    DAT_005108fc = 1;
  }
  if (sVar1 != DAT_005108b6) {
    FUN_0040ec30(sVar1);
  }
  return cVar2;
}


