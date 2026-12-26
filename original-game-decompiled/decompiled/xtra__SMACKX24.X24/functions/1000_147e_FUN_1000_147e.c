
/* ==== FUN_1000_147e @ 1000:147e ==== 
 * signature: undefined __cdecl16near FUN_1000_147e(void)
 * body: 1000:147e-1000:14af
 */

void __cdecl16near FUN_1000_147e(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(int *)((int)(undefined2 *)&DAT_1008_1710 + iVar2) != 0) {
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
    }
    iVar2 = iVar2 + 9;
  } while (iVar2 != 0x1b0);
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return;
}


