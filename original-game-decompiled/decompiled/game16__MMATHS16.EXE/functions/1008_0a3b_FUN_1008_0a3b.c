
/* ==== FUN_1008_0a3b @ 1008:0a3b ==== 
 * signature: undefined __cdecl16near FUN_1008_0a3b(void)
 * body: 1008:0a3b-1008:0a63
 */

/* WARNING: Removing unreachable block (ram,0x10080a59) */

void __cdecl16near FUN_1008_0a3b(void)

{
  code *pcVar1;
  
  if (DAT_1610_1c0e != 0) {
    (*DAT_1610_1c0c)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


