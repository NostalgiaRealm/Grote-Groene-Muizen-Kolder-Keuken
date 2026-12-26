
/* ==== FUN_1290_05ba @ 1290:05ba ==== 
 * signature: undefined __cdecl16far FUN_1290_05ba(void)
 * body: 1290:05ba-1290:05e4
 */

void __cdecl16far FUN_1290_05ba(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint *unaff_CS;
  
  puVar2 = (undefined2 *)0x84a8;
  do {
    uVar1 = REGISTERCLIPBOARDFORMAT(unaff_CS);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
    unaff_CS = (uint *)&UINT_1610_1740;
  } while (puVar2 < (undefined2 *)0x84d7);
  return;
}


