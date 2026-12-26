
/* ==== FUN_1500_007e @ 1500:007e ==== 
 * signature: undefined __stdcall16far FUN_1500_007e(void)
 * body: 1500:007e-1500:00a3
 */

void __stdcall16far FUN_1500_007e(void)

{
  code *pcVar1;
  
  FUN_1008_1989();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  FUN_10e8_1654();
  return;
}


