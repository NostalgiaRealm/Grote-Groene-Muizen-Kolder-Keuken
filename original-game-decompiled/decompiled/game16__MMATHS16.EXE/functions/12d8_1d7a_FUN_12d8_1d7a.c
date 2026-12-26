
/* ==== FUN_12d8_1d7a @ 12d8:1d7a ==== 
 * signature: undefined __cdecl16far FUN_12d8_1d7a(void)
 * body: 12d8:1d7a-12d8:1dab
 */

void __cdecl16far FUN_12d8_1d7a(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  long lVar2;
  
  DAT_1610_2e1c = 1;
  DAT_1610_2e0e = 0;
  if (*(char *)0x913c != '\0') {
    uVar1 = FUN_10c8_0506();
    lVar2 = FUN_10c8_0542(uVar1,in_DX);
    if (lVar2 != 0) {
      DAT_1610_2e1c = 0;
      return;
    }
    DAT_1610_2e0e = 1;
  }
  return;
}


