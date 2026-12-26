
/* ==== FUN_12d8_2230 @ 12d8:2230 ==== 
 * signature: undefined __cdecl16far FUN_12d8_2230(void)
 * body: 12d8:2230-12d8:2271
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_12d8_2230(void)

{
  if (DAT_1610_29f0 != 0) {
    *(undefined4 *)((int)DAT_1610_29f0 + 0x30) = 0;
  }
  if (*(char *)0x913c != '\0') {
    DAT_1610_2af8 = 0;
    DAT_1610_2afc = 0x200010;
    _DAT_1610_2b00 = 0x800040;
    FUN_1198_1334();
  }
  return;
}


