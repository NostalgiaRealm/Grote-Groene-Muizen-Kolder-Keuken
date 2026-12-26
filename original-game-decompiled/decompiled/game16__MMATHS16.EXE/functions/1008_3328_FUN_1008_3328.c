
/* ==== FUN_1008_3328 @ 1008:3328 ==== 
 * signature: undefined __cdecl16far FUN_1008_3328(void)
 * body: 1008:3328-1008:3351
 */

/* WARNING: Removing unreachable block (ram,0x1008333d) */

int __cdecl16far FUN_1008_3328(void)

{
  code *pcVar1;
  byte bVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)(unaff_BP + 1);
  return bVar2 + 1;
}


