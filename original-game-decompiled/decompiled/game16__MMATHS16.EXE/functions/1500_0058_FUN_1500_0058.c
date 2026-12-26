
/* ==== FUN_1500_0058 @ 1500:0058 ==== 
 * signature: undefined __stdcall16far FUN_1500_0058(void)
 * body: 1500:0058-1500:007d
 */

void __stdcall16far FUN_1500_0058(void)

{
  code *pcVar1;
  
  FUN_1008_1984();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  FUN_10e8_1654();
  return;
}


