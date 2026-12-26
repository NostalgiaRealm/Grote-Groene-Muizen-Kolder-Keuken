
/* ==== FUN_1000_117e @ 1000:117e ==== 
 * signature: int __cdecl16near FUN_1000_117e(void)
 * body: 1000:117e-1000:11ac
 */

int __cdecl16near FUN_1000_117e(void)

{
  code *pcVar1;
  byte in_CF;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return -(uint)in_CF;
}


