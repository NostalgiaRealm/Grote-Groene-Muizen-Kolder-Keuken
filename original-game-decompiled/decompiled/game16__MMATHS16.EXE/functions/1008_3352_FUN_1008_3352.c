
/* ==== FUN_1008_3352 @ 1008:3352 ==== 
 * signature: undefined __cdecl16far FUN_1008_3352(void)
 * body: 1008:3352-1008:339a
 */

/* WARNING: Removing unreachable block (ram,0x1008336b) */
/* WARNING: Removing unreachable block (ram,0x1008337f) */

undefined2 __cdecl16far FUN_1008_3352(char param_1)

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


