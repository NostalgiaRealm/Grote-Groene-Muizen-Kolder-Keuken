
/* ==== FUN_1258_03aa @ 1258:03aa ==== 
 * signature: undefined __cdecl16far FUN_1258_03aa(void)
 * body: 1258:03aa-1258:03d0
 */

void __cdecl16far FUN_1258_03aa(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)((int)DAT_1610_2a68 + 4) != 0) {
    do {
      FUN_11c8_0760(uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)DAT_1610_2a68 + 4));
  }
  return;
}


