
/* ==== FUN_1500_0116 @ 1500:0116 ==== 
 * signature: undefined __stdcall16far FUN_1500_0116(void)
 * body: 1500:0116-1500:0145
 */

void __stdcall16far FUN_1500_0116(void)

{
  code *pcVar1;
  
  FUN_1008_1ab0();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  FUN_10e8_1654();
  return;
}


