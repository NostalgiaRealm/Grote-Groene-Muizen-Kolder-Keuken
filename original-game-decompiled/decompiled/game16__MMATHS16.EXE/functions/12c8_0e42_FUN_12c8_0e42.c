
/* ==== FUN_12c8_0e42 @ 12c8:0e42 ==== 
 * signature: undefined __cdecl16far FUN_12c8_0e42(void)
 * body: 12c8:0e42-12c8:0e61
 */

void __cdecl16far FUN_12c8_0e42(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)((int)DAT_1610_2a68 + 4) != 0) {
    do {
      FUN_10f0_0e7a(uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)DAT_1610_2a68 + 4));
  }
  return;
}


