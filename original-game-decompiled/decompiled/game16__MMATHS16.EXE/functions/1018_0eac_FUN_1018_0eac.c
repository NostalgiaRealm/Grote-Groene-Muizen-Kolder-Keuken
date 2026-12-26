
/* ==== FUN_1018_0eac @ 1018:0eac ==== 
 * signature: undefined __cdecl16far FUN_1018_0eac(void)
 * body: 1018:0eac-1018:0ee1
 */

void __cdecl16far FUN_1018_0eac(void)

{
  undefined2 uVar1;
  
  if (DAT_1610_286e == '\0') {
    uVar1 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    if ((*(long *)((int)DAT_1610_29f0 + 0x3a6) != 0) && (DAT_1610_0d6c == '\0')) {
      DAT_1610_0d6c = 1;
      FUN_1548_031c(*(undefined4 *)((int)DAT_1610_29f0 + 0x3a6),DAT_1610_29fc);
      DAT_1610_0d6c = '\0';
    }
  }
  return;
}


