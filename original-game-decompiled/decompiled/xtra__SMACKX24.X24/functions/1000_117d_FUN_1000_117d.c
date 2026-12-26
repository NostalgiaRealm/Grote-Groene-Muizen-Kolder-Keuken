
/* ==== FUN_1000_117d @ 1000:117d ==== 
 * signature: int __stdcall16near FUN_1000_117d(void)
 * body: 1000:117d-1000:117d
 */

int FUN_1000_117d(void)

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


