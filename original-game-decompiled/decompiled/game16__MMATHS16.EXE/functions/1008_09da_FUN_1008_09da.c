
/* ==== FUN_1008_09da @ 1008:09da ==== 
 * signature: undefined __cdecl16far FUN_1008_09da(void)
 * body: 1008:09da-1008:0a3a
 */

/* WARNING: Removing unreachable block (ram,0x10080a27) */

void __cdecl16far FUN_1008_09da(void)

{
  code *pcVar1;
  undefined2 in_CX;
  int unaff_BP;
  undefined2 unaff_SS;
  char cVar2;
  
  DAT_1610_1527 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1008_0a64();
    FUN_1008_0a64();
    FUN_1008_202c(*(undefined2 *)(unaff_BP + 6));
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1008_0a64();
  FUN_1008_0a64();
  FUN_1008_0a3b();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


