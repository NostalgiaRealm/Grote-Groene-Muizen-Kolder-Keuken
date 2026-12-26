
/* ==== FUN_11d8_10a2 @ 11d8:10a2 ==== 
 * signature: undefined __stdcall16far FUN_11d8_10a2(void)
 * body: 11d8:10a2-11d8:1101
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_11d8_10a2(long param_1)

{
  long lVar1;
  
  lVar1 = _DAT_1608_87d8;
  while( true ) {
    if (lVar1 == param_1) {
      if (DAT_1608_87be != DAT_1608_87ee) {
        FUN_1058_0bd6(DAT_1608_87ee);
      }
      *(undefined2 *)0x8800 = 7;
      return;
    }
    if (*(int *)0x87da < 0) break;
    FUN_1058_10aa();
    FUN_1058_1132();
    lVar1 = *(long *)0x87d8;
  }
  return;
}


