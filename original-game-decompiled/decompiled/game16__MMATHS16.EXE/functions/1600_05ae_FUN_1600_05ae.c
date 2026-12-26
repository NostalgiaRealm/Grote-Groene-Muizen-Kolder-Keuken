
/* ==== FUN_1600_05ae @ 1600:05ae ==== 
 * signature: undefined __stdcall16far FUN_1600_05ae(void)
 * body: 1600:05ae-1600:05c9
 */

undefined2 __stdcall16far FUN_1600_05ae(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if (!(bool)in_CF) {
    uVar2 = 0;
  }
  return uVar2;
}


