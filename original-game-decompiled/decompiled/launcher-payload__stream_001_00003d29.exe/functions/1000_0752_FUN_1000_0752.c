
/* ==== FUN_1000_0752 @ 1000:0752 ==== 
 * signature: undefined __cdecl16far FUN_1000_0752(void)
 * body: 1000:0752-1000:077b
 */

/* WARNING: Removing unreachable block (ram,0x10000767) */

int __cdecl16far FUN_1000_0752(void)

{
  code *pcVar1;
  byte bVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)(unaff_BP + 1);
  return bVar2 + 1;
}


