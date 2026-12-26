
/* ==== FUN_1000_077c @ 1000:077c ==== 
 * signature: undefined __cdecl16far FUN_1000_077c(void)
 * body: 1000:077c-1000:07c4
 */

/* WARNING: Removing unreachable block (ram,0x10000795) */
/* WARNING: Removing unreachable block (ram,0x100007a9) */

undefined2 __cdecl16far FUN_1000_077c(char param_1)

{
  code *pcVar1;
  char cVar2;
  undefined2 uVar3;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  cVar2 = (*pcVar1)();
  uVar3 = 0xffff;
  if ((char)(cVar2 + '\x01') == param_1) {
    uVar3 = 0;
  }
  return uVar3;
}


