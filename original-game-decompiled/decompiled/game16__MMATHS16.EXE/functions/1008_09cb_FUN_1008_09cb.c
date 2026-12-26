
/* ==== FUN_1008_09cb @ 1008:09cb ==== 
 * signature: undefined FUN_1008_09cb(void)
 * body: 1008:09cb-1008:09d9
 */

/* WARNING: Removing unreachable block (ram,0x100809e3) */
/* WARNING: Removing unreachable block (ram,0x10080a27) */

void FUN_1008_09cb(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1610_1527 = 1;
  cVar2 = '\x01';
  FUN_1008_0a64();
  FUN_1008_0a64();
  FUN_1008_0a3b();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


