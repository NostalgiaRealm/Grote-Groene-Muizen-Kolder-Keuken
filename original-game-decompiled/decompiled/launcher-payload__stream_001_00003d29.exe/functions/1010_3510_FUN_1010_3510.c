
/* ==== FUN_1010_3510 @ 1010:3510 ==== 
 * signature: undefined __cdecl16far FUN_1010_3510(void)
 * body: 1010:3510-1010:353b
 */

bool __cdecl16far FUN_1010_3510(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return !(bool)in_CF;
}


